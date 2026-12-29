# Semantic verification methodology (audit-v2 / verifier v4)

This document describes the verification pipeline in
`services/moon_decomp/core.py`, `worker.py`, and `semantic.py` after the
independent audit remediation. It is written to make each acceptance tier
auditable and to distinguish historical claims from independently reproduced
evidence.

## Verification tiers and accounting

| Tier | Required evidence | Integration/accounting |
| --- | --- | --- |
| `MATCHING` | Candidate compiles for the ARM target ABI and emitted function bytes and size are byte-identical to retail `code.bin` | Integrated; counted as exact ARM match |
| `EQUIVALENT` | Candidate compiles and the current Unicorn verifier returns `pass` with recorded scenarios, or a validated historical summary exists | Integrated; counted as bounded behavioral verification; origin distinguished as `reproduced_v2` vs `historical_summary_v1` |
| `LEGACY_AWAITING_VERIFICATION` | Source compiles and historical static/checker/compile-first work exists, but no sufficient independent behavioral evidence summary is recorded | Source and compilation preserved; excluded from behavioral-verified counts; queued for offline re-verification |
| `PROVISIONAL` | Candidate compiles and semantic verification is inconclusive; static/checker review passed | Retained separately under `provisional/`; never counted as integrated/verified |
| `FAILED` | Compilation/validation/clean behavioral mismatch | Attempt history and deferral/suppression policy |

`MATCHING` is sufficient without behavior scenarios. Compilation alone is
never sufficient for `EQUIVALENT`. Historical behavioral summaries with zero
failed scenarios and at least the required clean pass threshold remain
identified as historical claims; they are not treated as newly reproduced v2
evidence. Legacy rows lacking even that summary are separated without deleting
source or weakening compile coverage.

## Candidate compilation and exact comparison

1. Context collection loads catalog size/prototype/return type/symbol metadata,
   Capstone ARM/Thumb disassembly, optional cached Ghidra pseudocode, and
   dependency metadata.
2. Candidate validation enforces the fixed type whitelist and rejects forbidden
   tokens (inline asm, raw code arrays, forbidden includes/identifiers, etc.).
3. `compile_and_verify()` compiles with the target flags
   (`-std=gnu++11 -mcpu=mpcore -marm -mfpu=vfp -mfloat-abi=softfp -O2`,
   freestanding exception/RTTI/unwind flags, function sections), extracts the
   symbol, applies ARM object relocations to deterministic stub addresses, and
   compares bytes/size against retail `code.bin`.
4. Exact matches become `MATCHING`. Otherwise the extracted machine code is
   passed to the Unicorn behavioral verifier with a **trusted return type**
   from the function inventory/database signature, never the candidate's own
   declaration as the sole authority.

Compile and verifier cache keys include the target `code.bin` hash, compiler
identity/version/flags, candidate content, verification/compile revisions and
relevant declaration/call metadata so changed conditions invalidate old
results.

## Trusted signature and return comparison

The verifier looks up the trusted inventory/database return type and prototype.
Candidate return types are checked for ABI-width compatibility and are never
used to weaken the comparison:

- `void` ignores return registers only when the trusted return type is `void`.
- `bool`/small integers compare the trusted width (low 8/16 bits or `r0`).
- 32-bit integer/pointer/float-bit returns compare `r0` at the trusted width;
  compatible spellings returning the same register/bit width are accepted.
- 64-bit integer and softfp `double` returns compare the combined `r0`/`r1`
  pair.
- `float` compares the softfp `r0` bits.
- An `undefined`/missing trusted return type is **inconclusive**, not assumed
  from candidate JSON. Candidate `void` cannot hide a trusted non-void return.

## Unicorn emulation model

Two `Uc(UC_ARCH_ARM, UC_MODE_ARM | little_endian)` instances run per scenario:

- Retail side maps local `code.bin` at `0x00100000` and begins at the function
  address in detected ARM/Thumb mode within `[address, address + size)`.
- Candidate side maps the candidate code at `0x10000000` and maps retail code
  for read-only constant access.
- Data region `0x30000000` (128 KiB), stack `0x20000000` (1 MiB; initial SP
  `0x20080000`), return sentinel `0x50000000`.
- External call stubs `0x11000000` (64 KiB) intercept execution outside the
  function under test; external data `0x12000000` (64 KiB) is mapped writable.
- On-demand pages can allocate up to 128 extra pages, but the null page below
  `0x1000` is never fabricated; invalid scalar/null arguments remain observable
  failures.
- Limits: 400 ms and 120,000 instructions per side per scenario.

### Scenarios

Profiles use deterministic seeded data fills (`ptr`, `random`, `zero`, `ff`,
`pattern`), disassembly constants, and 16 floating-point test values:

- `simple`: 5 scenarios = 4 pointer-first + 1 scalar-first.
- `medium`: 8 scenarios = 6 pointer-first + 2 scalar-first.
- `complex`: 12 scenarios = 8 pointer-first + 4 scalar-first.

Scalar-first scenarios use zero, one, edge values (`0xFFFFFFFF`), and a
disassembly constant, so the verifier no longer assumes arg0 is always a
pointer. Functions that legitimately dereference arg0 treat scalar scenarios
as original-side inconclusive, while pointer scenarios still provide clean
comparisons.

### Observables and equality gates

A scenario compares:

- **Return state** using the trusted return kind/width described above.
- **Memory**: final data-region hash, external-data-region hash, and extra
  mapped page hashes. Stack contents are excluded.
- **External calls**:
  - call count and target identity are always checked;
  - a declaration-derived call spec maps a candidate stub target to an explicit
    retail target address only by **exact symbol identity**, never substring
    match;
  - missing/ambiguous target mapping or incompatible target returns
    `unresolved` and makes the scenario **inconclusive** (not pass, not fail);
  - a mapped target disagreeing with the original call target, or differing
    argument locations/values, is a confirmed mismatch (`fail`);
  - argument comparison uses declared core/FP/stack locations, with
    conservative registers/stack for unknown specs.
- **External callee side effects**: stub calls deterministically write edge
  values through writable pointer-like arguments in the data/external-data
  regions, so candidates must consume/propagate callee memory effects
  consistently; both sides receive the same side-effect values.
- **ABI/preservation**: callee-saved core registers `r4`–`r11`, `SP`, and
  preserved VFP registers `s16`–`s31`/`d8`–`d15` are captured and compared
  between retail and candidate after execution.
- **Boundary/fallthrough**: reaching the declared function end sequentially is
  recorded as `boundary_fallthrough`. An original-side fallthrough makes the
  scenario inconclusive; a candidate fallthrough is a clean candidate error.
  Neither side is silently treated as a normal return.
- **Read/write traces** are still recorded as diagnostics but are not part of
  the equality gate; final memory, external data, calls, returns and ABI state
  are the gating observables.

A clean determinant mismatch ends the scenario loop and fails the candidate.
An unresolved call identity or original-side model failure is counted as
inconclusive. A pass requires zero failed scenarios, enough clean scenarios
(`>=4/6/8` for simple/medium/complex), and at least 75% clean scenario passes
(`ceil(0.75 * clean_count)`, minimum 4). Otherwise the result is inconclusive
and may only become `PROVISIONAL` after checker review.

## Evidence record and invalidation

Every evaluation builds a versioned `behavioral_evidence_v2` record stored in
manifest `semantic_evidence` and the `verification_evidence` table:

- `evidence_id`: canonical SHA-256 of evidence content;
- `implementation_sha256`: hash of the exact function definition compiled;
- `stored_source_sha256`: hash of the definition actually written to/stored in
  the worktree source (promotion refuses a mismatch and replaces stale blocks
  rather than silently keeping different source);
- `target_code_sha256`: retail executable identity;
- `compiler` name/version/version hash plus compiler flags/hash;
- `verifier_revision`, validator/compile revisions;
- trusted and candidate signatures/prototypes plus return kinds;
- scenario inputs (fill, seed, args, floats, data hash), per-scenario results,
  return/FP/memory/ABI/call verdicts and diagnostics;
- relocation list, call specifications, and unresolved relocation details.

Caches:
- semantic cache version `semantic_v4`, boundary tag
  `boundaryfix_v3_fp_ext_abi`; key includes retail code hash, scenario inputs,
  trusted return kind, call specs hash;
- compile cache version `functional_v5`; key includes compiler identity/flags
  and target code hash;
- repair cache key includes candidate functional hash + compiler identity.

Offline re-verification (`scripts/verify_manifest_offline.py`) compiles stored
source blocks with the real ARM toolchain and the current verifier, persists
evidence without provider calls, and only upgrades rows whose stored source
hash matches and which pass. Passing historical claims are marked
`reproduced_v2`; legacy rows upgraded by a pass become `EQUIVALENT` with v2
evidence. Failing/inconclusive rows never have source deleted or silently
overwritten.

## Bounds and remaining limitations

The verifier is bounded testing, not a formal proof. It cannot exhaustively
cover all inputs, real external callee behavior, hardware/MMIO/timers, threads,
DMA, privileged instructions, or all compiler/ABI variations. External callee
side effects are deterministic stubs rather than full callee execution. Stack
traffic is excluded from memory equality and read/write traces are diagnostic
only. `LEGACY_AWAITING_VERIFICATION` source is retained but not classified as
behaviorally verified. Runtime readiness/testing, native x86-64 compilation,
and portability classification are separate metrics; standalone compilation or
compiler-clean status is not proof of native runtime compatibility.
