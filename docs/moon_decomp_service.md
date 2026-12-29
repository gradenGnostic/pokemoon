# Moon Decomp Control Center (autonomous service)

Persistent supervision, AI reconstruction/checking, SQLite state, and the live
dashboard are implemented under `services/moon_decomp/`.

## Architecture

- `services/moon_decomp/core.py` — SQLite schema, OpenCode model client,
  OpenCode Go allowance/billing integration, model policy, ARM disassembly and
  Ghidra cache context collection, candidate validation, arm-none-eabi compile
  + exact byte/size verification, autonomous git promotion in a dedicated
  worktree, and shared worker primitives.
- `services/moon_decomp/worker.py` — adaptive worker pool with up to 6 reverser
  and 6 checker slots, batched small-function reconstruction (up to 3 related
  functions per round-trip), per-slot live state, single-writer promotion lock
  for SQLite/git, and automatic pause/resume around quota resets.
- `services/moon_decomp/web.py` + `dashboard.html` — FastAPI backend, HTTP Basic
  auth, SSE live updates, overview/inspector/explorer/history/models/system
  views, and authenticated controls.
- `services/moon_decomp/__main__.py` — `moon-decomp` management CLI and
  `worker` / `web` systemd entry points.
- `services/moon_decomp/systemd/` — user units installed and enabled as
  `moon-decomp-worker.service` and `moon-decomp-web.service`.
- `scripts/install_moon_decomp.sh` — installs `~/.local/bin/moon-decomp` and the
  user systemd units.

State is intentionally outside the repository: the SQLite database lives under
the user state directory (`$HOME/.local/share/moon-decomp/moon_decomp.sqlite3`
by default); logs are in the user journal; the auth secret is mode 600 at
`$HOME/.config/moon-decomp/auth.json`. All paths can be overridden by the
`MOON_*` environment variables documented in `README.md`; no credentials are
included in the public source tree.

> Note: dated benchmark/verification logs later in this file are historical
> records from earlier snapshots. Current audit-v2 corrected metrics are in
> `README.md`, `docs/PROGRESS.md`, `AUDIT.md`, and `AUDIT_REMEDIATION.md`.

## ReAgent investigation

`https://github.com/Dryxio/reagent` was cloned to ``$HOME/refs/reagent``
at commit `d12cea338c61898b06a86fe8adb25275fa9d5615`. Its architecture is
`reverser → checker → fix loop → conservative structural verifier → validation
and parity gates`, with Ghidra P-code/assembly evidence and a bounded attempt
loop. ReAgent's provider plugins do not handle the existing OpenCode service
directly, so the service implements the same reverser/checker/gate architecture
in a lightweight Python orchestration layer with a local headless Ghidra cache
(described below):

- uses the existing authenticated `opencode` CLI via `opencode run --format json`
  (no interactive sessions, permission-deny config, isolated `/tmp` cwd);
- automatically reads locally cached Ghidra pseudocode from
  `~/.local/share/moon-decomp/ghidra_cache/<address>.json` (or the legacy
  `.ghidra-exports/static.crs` path) when present, otherwise falls back to
  existing catalog prototypes, symbol metadata and capstone ARM/Thumb
  disassembly; it caches all expensive inventory/context;
- runs the repository's own `tools/compare_function.py` plus an exact ELF symbol
  size check with the local ARM GCC fallback toolchain
  (``${MOON_ARM_TOOLCHAIN:-$HOME/toolchain/root/usr/bin}/arm-none-eabi-g++`` 14.2.1, same target
  flags as `config/toolchain.json`).

No ReAgent or unlicensed repository source is copied. Reuse of existing
inventories, symbols, progress manifest, PC bridge and verification tools is
direct.

## Functionality-first reconstruction tiers

The primary objective is maximum functional source coverage for native x86-64
TriAevum integration. Exact ARM matching is preferred but not required.

Five classification outcomes are implemented in `core.evaluate_candidate()`
and the worker/manifest migration:

- **MATCHING**: compiles to byte-identical retail ARM code/size; integrated into
  the primary worktree manifest/source.
- **EQUIVALENT**: compiles to ARM but differs from retail instructions and
  passes the current independent Unicorn verifier with full `behavioral_evidence_v2`
  (stored source hash, target hash, compiler/flags, signature, scenarios,
  external assumptions). Integrated into `src/autonomous/functional_equivalent.cpp`
  with `semantic_status=SEMANTIC_VERIFIED`. Historical summary-backed claims
  remain labeled as historical until independently reproduced.
- **LEGACY_AWAITING_VERIFICATION**: source compiles and historical
  static/checker/compile-first work exists, but no sufficient independent
  behavioral evidence summary is recorded. Source and compile coverage are
  preserved; this tier is excluded from behaviorally verified counts and can be
  upgraded incrementally by offline verification with v2 evidence.
- **PROVISIONAL**: compiles successfully and passes static/checker review but
  behavioral verification is inconclusive; retained separately under
  `provisional/src/` with `provisional/manifest.csv`, never counted as
  integrated or verified.
- **FAILED**: does not compile or demonstrates incorrect observable behavior.

### Semantic verification (Unicorn)

`services/moon_decomp/semantic.py` (verifier `semantic_v4`, boundary tag
`boundaryfix_v3_fp_ext_abi`) emulates the retail ARM function from
`extracted/exefs/code.bin` side-by-side with the compiled candidate using
Unicorn. Each candidate is tested over deterministic scenarios with pointer-rich,
zero, 0xFF, patterned, random and external-data initializations plus constants
from disassembly; arg0 is varied between pointer-like and scalar/zero/edge cases.
Compared observables include:

- return state using a trusted inventory/database return type and width (including
  64-bit integer `r0`/`r1` and softfp float/double);
- final data-region, external-data-region, and extra-page memory hashes;
- external call count and exact target identity (mapped only by exact declaration
  symbol; unresolved identity is inconclusive, not pass);
- call arguments with declaration-derived core/FP/stack locations and deterministic
  callee side effects on writable pointer arguments;
- callee-saved core registers (`r4`–`r11`), `SP`, and preserved VFP registers;
- function boundary/fallthrough state (original fallthrough is inconclusive;
  candidate fallthrough is a failure).

Memory read/write traces are recorded as diagnostics but not used as a pass/fail
gate. Compilation alone is never sufficient for EQUIVALENT. Any clean mismatch
fails; unresolved target identity, unknown/conflicting trusted return signature,
original-side emulation failure, or insufficient clean scenarios is inconclusive.
Inconclusive compile-passing candidates require independent checker approval to
become PROVISIONAL. Full details and limitations are in
`docs/semantic_verification_methodology.md`.

### Throughput and native PC compatibility

- Straightforward Ghidra pseudocode and simple-ARM patterns are converted
  deterministically without AI in `services/moon_decomp/auto_convert.py`
  before any model request; exact/semantic verification still gates results.
- AI requests are primarily for unresolved types/pointers/dependencies, compile
  errors, and concrete semantic discrepancies; batch reverser/checker prompts
  remain in use with six reverser and six checker slots and adaptive concurrency.
- Every compiled candidate is also compiled with the host x86-64 C++ compiler
  (`compile_x86_candidate`) and coverage is tracked in the manifest/DB/dashboard.
- Previously rejected `NONMATCHING` attempts are re-evaluated under the new
  criteria by `moon-decomp reprocess` (and dashboard "Reprocess Rejected");
  old history is preserved and new ACCEPTED/PROVISIONAL/FAILED attempt rows are
  added with verification evidence.

Dashboard metrics now show unique normalized counts separately for exact ARM
matches, bounded behavioral verification (with historical vs independently
reproduced v2 evidence), legacy source awaiting verification, provisional
implementations, total reconstructed source, x86-64 compilation, x86-64
portability (clean / 32-bit assumptions / unclassified / blocked), fully linked
byte coverage, runtime-ready, and runtime-tested functions. Historical progress
graphs are retained and annotated with the accounting correction. Standalone
compilation is not presented as runtime compatibility.

## Strict permitted model policy and verification

Model IDs were verified directly with the installed OpenCode CLI
(`opencode models`) and probed with `opencode run` using a non-code `OK` prompt.
Every observed `step_finish.cost` was `0.0`. The service enforces a hardcoded
allowlist in `core.ALLOWED_MODELS`: all other Zen/non-Go and
subscription-limited Go models were removed from the SQLite `models` table,
availability probes, prompts, selection logic, dashboard configuration, and
fallback logic.

Permitted priority order:

1. **OpenCode Go unlimited/free models (preferred at all times):**
   - `opencode-go/beam-contributor` (Beam Contributor)
   - `opencode-go/iceman-contributor-free` (Iceman Contributor Free)
   - `opencode-go/subq-savant-1.4-free` (SubQ Savant 1.4 Free)
2. **Sole fallback (only when no unlimited model is available):**
   - `opencode-go/deepseek-v4.1-flash` (DeepSeek V4.1 Flash)

| Model ID | Tier | Cost | Data policy / consent | Enabled |
|---|---|---:|---|---|
| `opencode-go/beam-contributor` | Go unlimited/free | 0 | training=true, zdr=false, limited_regions=true; user explicitly confirmed data policy acceptable | yes |
| `opencode-go/iceman-contributor-free` | Go unlimited/free | 0 | training=true, zdr=false; user explicitly confirmed data policy acceptable | yes |
| `opencode-go/subq-savant-1.4-free` | Go unlimited/free | 0 | training=false; requests retained/reviewed for misuse | yes |
| `opencode-go/deepseek-v4.1-flash` | Go fallback | 0 observed | training=false, zdr=true; Go subscription allowance | yes |

Contributor models were enabled only after the user explicitly confirmed their
training/retention policies were acceptable. To activate them in OpenCode, the
user-approved console privacy setting `training.paid=true` was applied through
the authenticated console API; direct CLI probes for all four permitted models
returned `OK` with `step_finish.cost = 0`. The service still checks every model
call and any non-zero cost immediately disables that model and pauses the
worker; there is no paid fallback.

## Autonomous pipeline

Queue rows are stored in SQLite with state (`PENDING`, `IN_PROGRESS`,
`DEFERRED`, `ACCEPTED`, `FAILED`), priority, cycle count and retry time.
Selection prioritizes small, named, named-leaf ARM functions from the merged
inventory, plus existing nonmatching functions. Each candidate gets at most
three reverser/checker/compile attempts per cycle; failures are retained in
`attempts` (including candidate source and compiler output) and deferred to a
`deferred` table/retry timestamp rather than retried forever.

Accepted work requires:

1. schema/type-whitelist validation and forbidden-content rejection;
2. successful ARM compile and extraction;
3. for `MATCHING`, byte-identical comparison against `extracted/exefs/code.bin`;
   for `EQUIVALENT`, independent Unicorn verifier pass with full v2 evidence;
4. for `PROVISIONAL` only, independent checker verdict `PASS`/`CORRECT` when
   semantic verification is inconclusive.

Promotion writes the exact evaluated implementation block into the dedicated
worktree `${MOON_WORKTREE:-$HOME/pokemoon-autodecomp}` on branch
`autonomous/decomp`, verifies `implementation_sha256 == stored_source_sha256`,
updates the manifest/evidence/status export, and commits locally. No push is
performed. Legacy source rows remain in place with
`LEGACY_AWAITING_VERIFICATION` classification; offline verification can upgrade
passing rows with v2 evidence without rewriting source.

## OpenCode Go allowance integration (zero additional spend)

Priority and safety are enforced in `core.pick_model()` and the dashboard:

1. The three unlimited/free OpenCode Go models are always chosen first and are
   rotated across up to six reverser and six checker slots.
2. `opencode-go/deepseek-v4.1-flash` is selected **only** when none of the
   three unlimited models is currently available (disabled, rate-limited, in a
   cooldown, or consent-disabled). It is blocked when Go subscription meters
   (5-hour rolling, weekly Monday 00:00 UTC, monthly) are exhausted.
3. `Use balance` must be explicitly verified `false` by the Go status endpoint
   (`https://opencode.ai/console/api/go/status`). If `Use balance` is `true`,
   unverified, or the endpoint is unreachable, all Go model calls are blocked
   and the worker pauses until auto-resume retry.
4. If all four permitted models are unavailable, the worker pauses with
   `pause_reason = no_permitted_models` and computes `auto_resume_at` from the
   earliest permitted-model cooldown/Go reset, then automatically resumes.
5. Every call is checked for `step_finish.cost`; any non-zero cost immediately
   disables that model and pauses the worker (paid fallback guard).

The dashboard Overview and Models/System pages show the Go 5-hour rolling /
weekly / monthly percent used, remaining allowance and reset times;
`Use balance` verification state; prepaid Go balance/available; permitted model
availability and cooldowns; separate additional paid API spend (currently
`$0.00`); and the auto-resume timestamp. The Models page edits only the four
permitted IDs and retains the explicit contributor training-consent toggle.

Observed state after cleanup: exactly 4 rows in `models`, zero disallowed rows
and zero disallowed probe rows; `Use balance` was `false`, Go prepaid balance
was `$0.00`, and all permitted-model calls reported `step_finish.cost = 0`.

## Local headless Ghidra cache

Ghidra 12.2 PUBLIC is installed locally at
``${MOON_GHIDRA_DIR:-$HOME/toolchain/ghidra/ghidra_12.2_PUBLIC}`` with OpenJDK 25 at
``${MOON_JAVA_HOME:-$HOME/toolchain/jdk25/usr/lib/jvm/java-25-openjdk-amd64}`` (no system
packages or paid services required).

- Project: ``${MOON_GHIDRA_PROJECTS:-$HOME/toolchain/ghidra_projects}/Moon`` (program `code.bin`,
  raw binary loader, base `0x00100000`, language `ARM:LE:32:v7`).
- Export script: `services/moon_decomp/ghidra/ExportMoonPseudo.java`; sets ARM
  `TMode` context for Thumb functions, disassembles the exact catalog function
  size, creates the function, and exports decompiler pseudocode/signature JSON.
- Cache: `~/.local/share/moon-decomp/ghidra_cache/<address>.json`; workers load
  it into both single and batched reverser/checker prompts.
- Refresh helper: `scripts/run_moon_ghidra.sh` (imports without full binary
  auto-analysis, then exports all queued non-accepted functions). The existing
  126 valid queued functions were exported headlessly and cached for workers.

## Dashboard / network

- Local: `http://127.0.0.1:8765/`
- Remote/LAN: bind `MOON_DECOMP_HOST`/`MOON_DECOMP_PORT` explicitly; use your own hostname/origin (no private address is committed)
- Tailscale: not available (`tailscale`/`tailscaled` are not installed/active on
  this host), so no Tailscale URL exists. Binding is `0.0.0.0:8765` with HTTP
  Basic auth; no port forwarding or public exposure is configured.

Credentials are not logged or exposed through the API; read them locally with:

```sh
moon-decomp credentials
scripts/run_moon_ghidra.sh   # refresh local Ghidra pseudocode cache
```

Change them with `moon-decomp set-password <new-password>` (stored mode 600 in
`~/.config/moon-decomp/auth.json`). State-changing endpoints require HTTP Basic
authentication; there is no remote shell endpoint.

## Commands

```sh
moon-decomp start
moon-decomp stop
moon-decomp pause
moon-decomp resume
moon-decomp status
moon-decomp logs
moon-decomp benchmark
moon-decomp verify
moon-decomp reprocess [--limit N]
moon-decomp credentials
scripts/run_moon_ghidra.sh   # refresh local Ghidra pseudocode cache
```

Both units are enabled under `systemctl --user`; user linger is active, so they
start after reboot without an interactive login.

## Verification record

- `moon-decomp benchmark` on known exact `0x00444A68` (`IsEggExist`):
  `PASS`, exact 16/16 bytes, reverser/checker cost 0.
- Early autonomous accepted functions (worktree commits):
  - `0x002C7E04` `App::Box::BoxAppSetup::GetArcReadBuff` (12/12 bytes exact)
  - `0x003C0380` `print::SystemFont_IsLoadBattleFont` (8/8 bytes exact)
  - `0x00475248` `BSP_TRAINER_DATA::GetTrTypePlural` (12/12 bytes exact)
- Each accepted source block was independently recompiled and compared again
  with exact symbol size and bytes.
- Crash recovery: `SIGKILL` of the worker caused systemd to restart it; the
  persistent queue recovered `IN_PROGRESS` to `PENDING`, and accepted commits
  remained intact.
- Pause/resume were exercised through authenticated dashboard endpoints and
  observed in `worker_state`.
- After the benchmark and three accepted reconstructions, extended free-model
  probing hit OpenCode's workspace free-usage limit (`provider.free-limit` /
  `provider.quota`, cost still 0). The worker transitioned automatically to
  paused/`no_free_models` with a cooldown and will auto-resume when the limit
  allows; the systemd worker/web processes remain supervised and alive. This
  confirms both the zero-cost guard and automatic no-free-model pausing; no
  paid fallback was attempted.


## Latest strict-policy verification

- Verified actual IDs with installed OpenCode CLI and direct probes:
  `opencode-go/beam-contributor`, `opencode-go/iceman-contributor-free`,
  `opencode-go/subq-savant-1.4-free`, and fallback
  `opencode-go/deepseek-v4.1-flash`; all returned `OK` with `cost = 0`.
- Applied user-confirmed contributor data-policy consent and enabled both
  contributor models; purged all disallowed models and availability probes from
  SQLite configuration.
- Restarted `moon-decomp-worker.service` and `moon-decomp-web.service`; verified
  six active reverser slots and six checker slots across the three unlimited Go
  models. Actual post-restart calls recorded only unlimited permitted models,
  all `cost = 0.0`; no DeepSeek fallback call occurred while unlimited models
  were available.
- New autonomous accepted work under strict policy:
  - `0x004734B8` `NetAppLib::JoinFesta::JoinFestaPersonalDataManager::SetScriptTalkFriendKey`
    (8/8 bytes exact), reverser `opencode-go/iceman-contributor-free`, checker
    `opencode-go/beam-contributor`, worktree commit `355a635`.
  - `0x00520ECC` `mwmomobiclipDecoderGetQueueCapacity` (12/12 bytes exact),
    fallback `opencode-go/deepseek-v4.1-flash`, worktree commit `748ed7a`
    (fallback used only while all unlimited models were in cooldown).
- Dashboard APIs return HTTP 200 with Basic auth and 401 without auth; existing
  progress and commits preserved. Local Ghidra cache (126 functions) and all
  verification tools remain available.


## Functionality-first rollout verification (2026-12-17)

- Migrated the existing autonomous worktree manifest without losing exact
  matches: 325 preserved MATCHING functions; 2,681 legacy semantic entries
  classified EQUIVALENT; 3 unverified compile entries provisional; no existing
  exact match removed.
- Reprocessed previously rejected `NONMATCHING` candidates: 28 reviewed, 26 newly accepted as EQUIVALENT via Unicorn semantic equivalence, 1 retained as PROVISIONAL in the separate provisional directory, 2 remained FAILED; combined with the initial limit-2 check and later dashboard reprocess, formerly rejected functions are integrated automatically through semantic verification.
- Dashboard/API progress fields include all required tier/x86 metrics and
  recently reclassified candidate breakdown.
- `moon-decomp reprocess` and dashboard "Reprocess Rejected" button added;
  existing verification and exact build tools remain available.


## Aggressive throughput optimization (2026-12-17)

The service was optimized around independently verified functional code per hour,
while keeping exact matches, autonomous commits, dashboard state, native x86-64
compile checks, and the strict authorized model allowlist intact.

1. **Deterministic AST/IR transpiler (`services/moon_decomp/auto_convert.py`)**
   - Real Ghidra C-pseudocode tokenizer, recursive-descent statement/expression
     parser, typed AST lowering, and code generator (no whole-function regex
     replacement).
   - Handles Ghidra undefined types, `CONCAT`, `SUB`, `ZEXT`, `SEXT`, casts,
     pointer arithmetic/dereferences, globals, synthesized function
     declarations, structure field offsets, getters/setters, arithmetic,
     bitwise operations, arrays, `if`/`else`, `while`/`do`/`for`, and
     constructor/destructor-style field stores with portable ARM equivalents.
   - Runs before AI in every worker batch. Verified deterministic candidates are
     accepted immediately without an AI or checker request. Recent live events
     show deterministic `MATCHING` and `EQUIVALENT` acceptances without AI.
2. **Larger grouped batches**
   - Worker batching expanded from 3 to an adaptive 10-40 functions grouped by
     class/namespace, subsystem, address proximity, and size complexity; each
     function has separate structured output and independent compile/semantic
     verification. A single bad item does not invalidate the batch.
3. **Checker elimination / dynamic role reuse**
   - Workflow is candidate -> compile -> deterministic Unicorn verification ->
     immediate MATCHING/EQUIVALENT acceptance; only ambiguous/inconclusive
     candidates invoke checker agents. Checker slots otherwise participate in
     reconstruction as dynamic workers.
4. **Dependency-first reconstruction**
   - Builds class/namespace/symbol/global dependency groups over all remaining
     functions, scans existing repository headers/shared Gen 7 definitions with
     provenance respected, boosts high-impact queue groups, and records unlocked
     dependency groups for the dashboard.
5. **Faster semantic verification (`semantic.py`)**
   - Original ARM execution digests cached in `semantic_cache` keyed by address,
     mode, profile, argument/float/data hash, so reusable inputs do not rerun
     the retail side.
   - Lightweight 5-scenario simple profiles, 8-scenario medium profiles, and
     12-scenario complex profiles for pointer/global/call/memory-write/FP/loop
     behavior; guarded read/execute code, read/write data/stack, lazy-page cap,
     timeouts, and instruction cap. Compilation or trivial tests never suffice.
6. **Parallelism**
   - Up to 16 configurable AI workers (`max_workers`, default 8) with six
     primary reverser and six primary checker slots plus dynamic flex slots;
     roles are reassigned per task. Adaptive concurrency uses model allowance,
     provider errors/rate limits, memory pressure, pending queue depth, compile
     queue pressure, and recent latency. Six reverser/checker cards remain, with
     active overflow workers shown separately.
7. **Local compilation**
   - Compiler concurrency benchmark on this host: 16 representative compiles
     took 1.854 s (1), 0.928 s (2), 0.698 s (3), 0.484 s (4) -> selected 4.
   - Added SQLite compile/x86 result cache, compiler semaphore/admission queue,
     cached tiny hosted x86 precompiled header, in-memory Ghidra cache index,
     bounded backlog (4,000 seeded), and per-function isolation. No full repo
     rebuilds are run during worker operation.
8. **Wasted-work recovery**
   - `reprocessed_candidates` stores candidate hash/outcome so previously
     examined rejected candidates are not repeated.
   - Reprocessed previously rejected candidates including FAILED/NONMATCHING
     variants with automated compile-error repair variants before any AI call:
     recent rerun reviewed 54 not-yet-processed addresses (3 accepted EQUIVALENT,
     51 remaining FAILED) and skipped 75 already integrated/processed entries.
   - Reuses stored candidate JSON, old checker feedback, compiler diagnostics,
     and compile/semantic caches.
9. **Dashboard optimization panel**
   - Live stats: reconstructed without AI, reconstructed by AI, accepted without
     checker requests, average functions per AI request, batch acceptance rate,
     compilation throughput/success/latency, semantic verification
     throughput/pass/latency, provider utilization and per-model rate/call
     stats, current bottleneck heuristic, dependency groups unlocked, rolling
     completion ETA (1h/3h/overall), and before/after strategy benchmark cards.
10. **Continuous scheduling optimization**
    - `adapt_scheduler()` measures real 15-minute acceptance, latency, and queue
      depth; chooses `balanced`/`latency_aware`/`aggressive`, adapts batch target
      (currently 10-40; live state latency-aware batch 10), records strategy
      benchmarks every 5 minutes, and `strategy_benchmarks` provides
      before/after comparison in the API/dashboard.

### Optimization activation verification

- Baseline benchmark recorded before activation: verified semantic 3,064
  (later benchmark id 1: accepted_last_hour 3, avg latency 71.65 s,
  bottleneck `ai_latency`); post-activation benchmark id 6: verified semantic
  3,072, total reconstructed 3,091, accepted_last_hour 9, latency-aware batch 10,
  5 deterministic no-AI acceptances, compilation throughput ~193/h and
  semantic verification throughput ~180/h on live metrics.
- Services restarted with all optimizations; worker auto-resumed after provider
  cooldown and is actively processing adaptive batches (live queue: 3,845
  pending, 20 in-progress across 2 active provider-limited batches).
- Transpiler regression: `0x0049A978` transpiled from cached Ghidra pseudocode
  to compilable C++, passed 5/5 clean simple semantic scenarios, x86-64 compile,
  and was classified EQUIVALENT; live deterministic auto conversions have
  already produced both MATCHING and EQUIVALENT commits.

## Failure-driven correctness and throughput fixes (2026-12-18)

1. **Validator reference resolution (`validator_v2`)**
   - Legitimate `FUN_<addr>`, `sub_<addr>`, `DAT_<addr>`, `PTR_<addr>`,
     `LITERAL_<addr>` and `UNK_<addr>` declarations/references are accepted when
     the encoded address resolves into the retail executable image (catalog
     functions or valid ARM code at an image address). Out-of-range, unaligned,
     non-decodable or undeclared references remain rejected.
   - Helper/global declarations are syntax-checked (including function-pointer
     typedefs and `[[noreturn]]` attributes) and unsafe constructs (`#include`,
     asm, `system`, `fopen`, `std::`, `undefined`, `this->`, etc.) stay banned.
2. **Complete response retention**
   - Added additive `attempts.raw_response` storage with no 2,000/10,000-char
     response trimming; complete candidate JSON/evidence is retained and parsed
     with the full response text.
3. **Deterministic relocation patching**
   - Unlinked object relocations (`R_ARM_CALL`/`JUMP24`/`PC24`, `ABS32`,
     `REL32`, `TARGET1/2`) are patched before semantic verification. External
     call branches target deterministic mapped external stubs at `0x11000000`
     (recording call arguments and returning zero like the retail-side external
     stub), eliminating the branch-to-self `stopped at pc=0x1000....` false
     negative. Address-coded data symbols resolve to their retail image address.
4. **Function boundary / fallthrough semantics**
   - When retail execution reaches its declared function end by sequential
     fallthrough (e.g. `mov r0,r0` tail padding), the verifier now completes the
     call preserving registers rather than treating the boundary as an external
     stub returning zero. Last-instruction calls return to the boundary cleanly.
   - Original-run semantic cache entries are reused for normal `bx lr`/`pop pc`
     functions; boundary-affected functions use a separate cache tag.
5. **Deduplicated offline replay**
   - `moon-decomp reprocess [--jobs N] [--no-provisional]` (dashboard `reprocess`
     action) re-evaluates all stored rejected candidates without AI calls.
     Candidates are deduplicated by `(address, functional candidate hash)`;
     outcomes/validator/verifier revisions and source attempts are recorded in
     `replay_results`; accepted work commits in one local worktree commit.
     Stored provisional candidates are revisited; resolved blockers promote and
     concrete failures demote them from the provisional manifest.
6. **Failure-cause deduplication/backoff**
   - `failure_state` records normalized failure cause fingerprint, dependency
     state fingerprint and verifier revision. Identical causes for a function
     are deferred with exponential backoff instead of repeated 15-minute retries;
     changed dependency state, changed cause or a new verifier/validator revision
     requeues the function. `backfill_failure_state` seeds this from history.
7. **Adaptive concurrency ramp**
   - Removed the `avg latency >= 65s -> cap 2` rule (batch latency is naturally
     ~60-120s). Concurrency now starts at the prior slot count and ramps +1 slot
     per 60s while providers are healthy up to the provider/queue/desired cap
     (3 unlimited Go models -> 6 slots), backing off on recent timeout/error
     rates, memory pressure or compile admission pressure.
8. **API timeout handling, no unnecessary probes, response reuse**
   - `call_opencode` distinguishes timeouts and salvages a complete JSON response
     emitted before the deadline. Timeout cooldowns are 60s instead of 120s.
     Per-call timeouts adapt to recent successful model latency with a 240s cap.
   - Runtime model initialization no longer spawns `opencode models` availability
     probes; worker startup refreshes allowance without probing the provider
     model list. Manual `probe-models` remains explicit.
   - Successful reverser/checker responses are cached by model+prompt hash in
     `response_cache` and reused on identical retries at zero API cost.
9. **Dashboard accounting**
   - Overview shows mutually exclusive attempt buckets: accepted, provisional,
     infrastructure errors (with timeout/rate-limit/empty/checker-invalid/transit
     detail), duplicate retries, validator/schema rejections, legacy exact-policy
     rejections and genuine reconstruction failures, plus corrected acceptance
     rate excluding infrastructure/duplicate noise.

### Failure-driven fix verification (2026-12-18)

- Offline replay evaluated 1,994 deduplicated candidates from 3,153
  candidate-bearing rejected/provisional attempts (1,159 duplicates collapsed)
  in 21m29s (0.358h) across 4 local workers with zero AI requests:
  **457 EQUIVALENT recovered** (1,276 functions/h offline, 5,570 candidate
  evals/h), 672 concrete failures, 238 provisional unchanged, 26 provisional
  demoted, 53 provisional promoted, 601 redundant variants skipped.
- Manifest moved from 3,862 -> 4,319 source-backed (22.80%), verified semantic
  3,859 -> 4,316 (22.78%), x86-compiled 1,157 -> 1,526 (8.05%), provisional
  320 -> 241, previously rejected accepted 792 -> 1,249; live at 15:19 reached
  4,341 source-backed / 4,338 verified / 1,548 x86 (24.19% total reconstructed).
- Attempt accounting after replay: 11,835 attempts total; accepted 1,324,
  provisional 317, infrastructure 2,917, duplicate non-infra retries 684,
  validator/schema rejections 3,686, legacy exact-policy rejections 846,
  genuine reconstruction failures 2,061; corrected acceptance 16.08% (16.28%
  live at 15:19, raw failure 88.66%).
- Adaptive concurrency ramped 3 -> 5 -> 6 active slots after restart with
  max_workers=8, provider-health/memory/compile admission guards active.
  Paid additional spend remains $0.00 and both services are running.

## Throughput acceleration pass (2026-12-18/19)

- Added `services/moon_decomp/asm_patterns.py`: deterministic symbolic ARM
  straight-line / wrapper templates (getters/setters/copies/arithmetic/literal
  loads/direct calls/tail wrappers) with ABI-aware external-call clobbering;
  integrated ahead of AI and independently compile/semantic verified.
- Improved semantic verification: ABI-aware `calls_equal` masking using declared
  helper argument counts/FP positions plus target-address validation for
  address-coded declarations; in-process original-run cache; early stop after the
  first clean scenario mismatch (inconclusive originals still run all scenarios);
  hosted x86 compile only for exact/equivalent/needs-checker results.
- Faster compile/check reuse: `repair_cache` for successful deterministic compile
  repairs; response cache remains; offline replay/sweep use crash-isolated
  parallel worker batches (`evaluate_tasks_parallel`) so one Unicorn/process
  crash cannot discard completed work.
- Class-level compact batching: namespace/class group target up to 24 (base 16
  while healthy), shared context once, compact output schema; periodic backlog
  refill whenever pending < 2,500 (every 60s).
- Model/concurrency scheduler: recent acceptance/health-weighted slot selection
  (`model_quality_scores`, low-discrepancy slot distribution, active-load
  penalty), timeout-prone models down-weighted, healthy-provider concurrency cap
  (3 slots per healthy unlimited model bounded by `max_workers=8`), ramp +1/min,
  no global worker pause on transient model cooldown, background waits for model
  cooldown instead of spinning.
- Dependency-first scheduling: manifest-aware dependency unlocking, priority boost
  for unresolved high-impact groups, immediate deferred-dependent requeue when a
  dependency resolves, and class/dependency/Ghidra-cache prioritized backlog.
- Strategy accounting: `strategy_performance` by strategy × complexity and new
  attempt columns; `scripts/benchmark_decomp_strategies.py` offline representative
  benchmark; `scripts/backfill_x86_portability.py` hosted x86 backfill and
  `portable_status` classification (`PORTABLE_X86`, 32-bit assumptions,
  `ARM_SPECIFIC`, build-blocked).
- Investigation: local Ghidra 12.2 project/scripts were inspected for direct raw
  P-code export; headless startup stalled reading Ghidra jars and the native
  decompiler binary returned permission-denied, so raw P-code export was not
  activated as an unverified path; deterministic direct ARM symbolic lowering
  and cached Ghidra decompiler-pseudocode transpilation are used instead.

### Throughput acceleration verification (2026-12-19)

- 286 functions recovered offline with no AI requests (171 deterministic ARM
  straight-line/wrapper templates, 114 ABI-aware stored-response replay, 1
  validator-v3 replay): manifest source-backed 4,964 -> 5,295 (26.20% -> 27.95%;
  verified semantic 26.19% -> 27.93%; total reconstructed 28.00% -> 29.81% live
  and advancing).
- Hosted x86-64 coverage backfilled from 2,246 -> 5,408 (11.86% -> 28.55%),
  with 3,798 clean `PORTABLE_X86`, 1,283 classified `COMPILES_32BIT_ASSUMPTIONS`,
  156 `ARM_SPECIFIC` and 21 build-blocked rows kept separate.
- Final live benchmark: **139.5 verified functions/hour** over 361 s (14
  accepted), adaptive limit 8, 5 live active slots, CPU 63.0% average / 97.5%
  peak; no paid spend ($0.00 attempt/probe cost, `use_balance=0`).


## Audit-v2 remediation (2026-12-24)

- Historical verification accounting corrected: 2,681 legacy rows lacking
  independent behavioral summaries are now `LEGACY_AWAITING_VERIFICATION`
  (source and compilation preserved); current verified totals and unique
  identity accounting are in `README.md`, `docs/PROGRESS.md`, and
  `AUDIT_REMEDIATION.md`.
- Semantic verifier v4 fixes strict call-target identity, trusted return
  signatures, 64-bit integer returns, non-pointer arg0 scenarios, external-data
  memory comparison, callee side effects, boundary fallthrough, and callee-saved
  ABI checks; unresolved conditions return inconclusive.
- Evidence v2 records source/target/compiler/verifier/signature/scenario/
  external-assumption fields and invalidates caches on relevant changes;
  promotion refuses mismatched evaluated/stored source hashes.
- Portability statistics distinguish standalone compile, clean portability,
  32-bit assumptions, unclassified compiled rows, blocked builds, linked byte
  coverage, runtime-ready, and runtime-tested; 327 compiled rows without a
  classification are now marked `PORTABILITY_UNCLASSIFIED`.
- OOT3D title-derived shader artifacts were removed from the public tree;
  generic renderer code and notices remain. Hardcoded local home/toolchain/
  deployment paths were parameterized through environment variables and
  systemd `%h` defaults.
- Model restrictions and zero-additional-spend policy are unchanged; the
  service snapshot/migration/backup procedure is in `AUDIT_REMEDIATION.md`.
