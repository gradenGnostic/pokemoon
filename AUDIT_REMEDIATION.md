# Independent audit remediation report (audit-v2)

Date: 2026-12-24 (UTC)

This report answers each finding in the independent audit of
`pokemoon-audit.zip` and records the implemented fixes, tests, corrected
metrics, remaining limitations, licensing questions, and measured changes.
All changes were committed locally only; nothing was pushed to GitHub.

## 1. Historical verification classifications

**Finding:** 7,470 semantic equivalents included 2,681 rows lacking recorded
independent behavioral verification summaries (2,460 legacy AI-reviewed
clusters, 177 speculative compile-first, 44 other legacy).

**Resolution:**

- Added explicit `LEGACY_AWAITING_VERIFICATION` tier and
  `BEHAVIORAL_VERIFICATION_PENDING` semantic status.
- Updated `scripts/reagent/yellow_worker.py` and
  `scripts/reagent/speculative_promote.py` so new compile/checker-only
  promotions are `LEGACY_AWAITING_VERIFICATION` (or `MATCHING` only when exact
  ARM bytes match), never silently `SEMANTIC_VERIFIED`.
- Added `core.migrate_legacy_classifications()` and
  `scripts/migrate_audit_v2.py`; ran migration under lock. Original historical
  classification is preserved in row notes and backup DB/history. Source and
  compile coverage were untouched.
- Migration result: **2,681 legacy rows** separated into the exact audit
  categories (2,460 / 177 / 44); 4,791 evidence-summary-backed equivalents
  preserved. No source file was deleted or rewritten by classification.

Relevant tests: `LegacyClassificationTests.test_legacy_evidence_rules_and_tier_accounting`,
`test_migration_preserves_source_and_separates_legacy_and_portability`.

## 2. Semantic verifier false positives

**Finding:** `_calls_semantically_equal()` could return True for differing
external call targets with identical arguments when no resolved call spec
exists; additional verifier soundness gaps were listed.

**Implemented fixes in `services/moon_decomp/semantic.py` / `core.py`:**

- **Call identity:** `_calls_comparison()` always checks target identity.
  Different targets without an explicit retail target mapping are
  `unresolved`/inconclusive, not equal; a mapping to a different target is
  confirmed mismatch. `build_call_specs()` now maps declarations by **exact
  symbol identity** and rejects substring/ambiguous mappings and conflicting
  address encodings. Unsupported/errored relocations make semantics
  inconclusive.
- **External-call side effects:** deterministic stub writes through writable
  pointer-like arguments (data/external-data/on-demand pages), recorded in call
  evidence and compared via final memory.
- **Return type trust:** verifier takes a trusted inventory/database return
  type; candidate return type is only accepted when ABI-width-compatible.
  Candidate `void` cannot suppress a trusted non-void return; unknown/ambiguous
  trusted type returns inconclusive.
- **64-bit integer returns:** `int64_t`/`uint64_t`/8-byte trusted returns
  compare combined `r0`/`r1` (softfp doubles likewise).
- **Scenario arg0 diversity:** simple/medium/complex profiles now include
  1/2/4 scalar-first scenarios (0, 1, edge values, disassembly constant) while
  retaining 4/6/8 pointer-first scenarios for pointer functions.
- **External-data memory:** external data region is reset per scenario, read
  back after execution, hashed and compared as a memory equality gate.
- **Boundary/fallthrough:** sequential fallthrough at declared function end is
  tracked explicitly; original fallthrough is inconclusive, candidate
  fallthrough is a clean failure (no silent normal return).
- **ABI/register preservation:** callee-saved core `r4`–`r11`, `SP`, and VFP
  `s16`–`s31`/`d8`–`d15` are captured and compared.
- **Thresholds:** pass requires zero failed scenarios, a minimum count of clean
  scenarios per profile (4/6/8), and at least 75% of clean scenarios passing;
  otherwise inconclusive. Null page is never auto-mapped, preserving invalid
  scalar-argument failures.
- Verifier/cache revisions bumped: `semantic_v4`, boundary
  `boundaryfix_v3_fp_ext_abi`, compile `functional_v5`.

Independent synthetic regression tests in `tests/test_semantic_verifier.py`
cover every confirmed bug with hand-encoded ARM functions and a temporary fake
code image (no retail data): call target ignoring, unresolved target
inconclusive, wrong mapping fail, candidate void skip, unknown trusted return,
64-bit return, scalar arg0 scenarios, pointer-only function with scalar
inconclusive, external-data comparison, external callee side effects, boundary
fallthrough, callee-saved register clobber. All pass.

## 3. Verification evidence

**Finding:** evidence needed source/target/compiler/verifier/signature/scenario/
external-assumption association, cache invalidation, stored-source identity,
and historical regression checks without silent downgrades.

**Resolution:**

- Added `behavioral_evidence_v2` with canonical `evidence_id` and fields:
  implementation SHA-256, stored-source SHA-256, target `code.bin` SHA-256,
  compiler name/version/version-hash + flags, verifier/validator revisions,
  trusted/candidate signatures, compact scenario inputs/results, relocation and
  call-spec assumptions. Full evidence stored in `verification_evidence` table;
  compact JSON stored in manifest `semantic_evidence`.
- `promote_candidate()` refuses integration if evaluated implementation hash
  differs from the definition to be stored or if `EQUIVALENT` lacks valid v2
  evidence; `_write_source_block()` replaces stale address blocks and verifies
  the exact definition is present after writing. Provisional retention checks
  the same hash and records stored-source hash.
- Cache keys now include target executable hash, compiler identity/flags,
  verifier/compile revisions, trusted return kind, scenario inputs, and call
  specs; repair cache key includes compiler identity.
- Offline verifier `scripts/verify_manifest_offline.py` compiles stored source
  blocks with the ARM toolchain and v4, persists evidence, and upgrades only
  rows whose stored hash matches and which pass. Source is never deleted or
  overwritten on inconclusive/failing outcomes.
- Representative historical regression checks (details/addresses in
  `audit/remediation_regression.json`):
  - 30-row stratified historical sample: **3 pass, 0 fail, 27 inconclusive**
    (9 unknown/undefined trusted return type, 7 width/signature mismatch, 11
    insufficient clean scenarios).
  - Targeted `0x004AB320` historical check passed; total **4 historical rows**
    upgraded to full v2 evidence (independently reproduced count = 4 from this
    group).
  - 18-row legacy sample after migration: **1 pass, 2 clean failures, 15
    inconclusive** (5 width/signature mismatch, 4 unknown return type, 4
    insufficient clean scenarios, 2 compile failures). Targeted/previously
    checked legacy passes **4 rows** were upgraded to `EQUIVALENT` with v2
    evidence. Two sampled legacy clean failures (`0x0043B61C`, `0x00486074`)
    remain `LEGACY_AWAITING_VERIFICATION` with source retained and are flagged
    for review rather than silently promoted/deleted.
  - Totals after offline upgrades: **4,795** behaviorally verified
    equivalents = 4,787 historical-summary claims + 8 independently reproduced
    v2 results; **2,677** legacy awaiting verification; total reconstructed
    source remains **10,101**.

Relevant tests: `EvidenceTests.test_evidence_association_and_stored_source_verification`,
`test_compile_cache_key_invalidates_on_target_compiler_changes`.

## 4. Native portability statistics

**Finding:** v1 showed 7,910 portable, 1,590 compiled with 32-bit assumptions,
327 compiled without classification, 53 runtime-ready, 8 runtime-tested.

**Resolution:**

- Separated metrics for **standalone compile** (9,831), **portability clean**
  (7,913), **32-bit/ABI assumptions** (1,591), **portability unclassified**
  (327), **blocked/failed** (270), **fully linked** byte coverage (14.7897%),
  **runtime-ready** (53), and **runtime-tested** (8), all unique normalized
  identities.
- Migration set the 327 blank compiled rows to `PORTABILITY_UNCLASSIFIED` and
  60 blank failed rows to `X86_BUILD_BLOCKED`.
- Extended x86-64 compile diagnostics with `-Wconversion`,
  `-Wsign-conversion`, `-Wpointer-to-int-cast`, `-Wint-to-pointer-cast`,
  `-Wpsabi`, explicit 32-bit pointer/layout-size pattern checks, and unresolved
  external-symbol capture. Documentation/dashboard explicitly state standalone
  compile and compile-clean status are not native runtime compatibility.

Relevant test: `EvidenceTests.test_x86_portability_classifier_separates_compile_and_portability`.

## 5. Dashboard

**Resolution (`services/moon_decomp/core.py`, `web.py`, `dashboard.html`):**

- Added unique normalized accounting (`load_manifest_counts`) and separate
  overview cards for total reconstructed source, exact ARM matches, bounded
  behavioral verification (with historical claims vs independently reproduced
  v2 evidence), legacy awaiting verification, provisional implementations,
  x86-64 compilation, x86-64 portability, fully linked coverage, runtime-ready,
  and runtime-tested functions.
- Added legacy filter to the Code workbench; legacy rows report status
  `legacy_awaiting_verification`; verification evidence inspector includes v2
  data.
- Preserved all historical `progress_snapshots`; added new columns and new
  snapshot with `accounting_revision`. Historical graph retains prior points
  and adds verified-semantic line; `historyNote`/`/api/history` explain the
  corrected accounting jump. No historical rows were rewritten.
- Optimization panel reports portability breakdown and accounting revision.

Tests: `tests.test_code_viewer` (including new `test_dashboard_audit_v2_metrics_and_history_note`).

## 6. Licensing and repository hygiene

**Resolution:**

- Removed from the public tree:
  `third_party/triaevum/tools/oot3d/native_pica_frontend/oot3d_translated_vertex_programs.h`,
  `oot3d_native_vertex_binaries.h`, and their provenance JSON sidecars. Added
  explicit `__has_include` guards so generic PICA renderer/shader code remains
  buildable and unavailable translated-title path returns an explicit error;
  added `EXCLUDED_TITLE_ARTIFACTS.md` and `.gitignore` entries.
- Added top-level `LICENSE` (scope notice, not a license grant) and
  `LICENSING.md` documenting original-code status (no grant established) and
  every third-party component's known terms/license file without assigning
  licenses without rights. Updated `docs/third_party_provenance_and_licensing.md`,
  `pc/native/README.md`, and `third_party/triaevum/Nebby_PROVENANCE.md`.
- Parameterized hardcoded user-home paths, toolchain locations, reference
  roots, Ghidra paths, and systemd deployment via `MOON_*` environment
  variables, `$HOME` defaults, and systemd `%h`; removed committed LAN/private
  URLs from README/docs/provenance. Existing docs reports retain historical
  context with placeholders.
- Publication scan/test covers path hygiene, absent OOT3D artifacts, no
  forbidden credentials/binaries/assets/caches in the generated release tree
  (release-specific archive scan outputs are excluded from this branch by
  `.gitignore`).

Tests: `PublicationHygieneTests.test_no_hardcoded_local_home_paths_in_publishable_code_config_docs`,
`test_oot3d_title_shader_artifacts_are_not_present`.

## 7. Build and regression testing

- Full Python regression suite: **37 tests passed** across
  `test_infrastructure`, `test_code_viewer`, `test_semantic_verifier`,
  `test_audit_remediation` on the source host with authorized local
  `extracted/exefs/code.bin` supplied. In a clean extracted archive without
  proprietary inputs, 36 tests pass and the single disassembly test requiring
  `code.bin` fails as expected; with `MOON_CODE_BIN`/`MOON_MAIN_ROOT` pointing
  to the authorized local input all 37 pass from the extracted code tree.
- Native PC build/CTest (`make pc-test PC_JOBS=4`) **completed successfully**:
  the full native build including `moon_triaevum_frontend` (with the excluded
  OOT3D artifacts absent and guarded) built successfully and **12/12 CTest
  cases passed** (`native_bootstrap`, `game_manager_lifecycle`,
  `scheduler_lifecycle`, `title_native_input_transition`,
  `title_retail_resource_decode`, `startup_language_profile`,
  `title_process_120_frames`, `field_scene_pica_render`,
  `ctr_native_filesystem_persistence`, `moon_renderer_lifecycle`,
  `native_filesystem_wrapper`, `triaevum_frontend_abi`). The build log and
  summary hashes are in `audit/build_and_test_results.json`.
- The new offscreen `field_scene_pica_render` test drives title A to enter the
  reconstructed 3D field, verifies TriAevum accepted/presented draws, checks a
  populated multi-color front buffer, confirms movement changes the image, and
  exits with B. The field uses procedural geometry via PICA command lists
  through TriAevum's decoder and OpenGL backend.
- Focused synthetic component tests also passed:
  - generic PICA vertex shader renderer without excluded OOT3D artifacts
    (`audit/generic_shader_synthetic_test.cpp`) produced generic GLSL
    (`source_bytes=3790`) and correctly returned the exclusion error for the
    translated-title path;
  - generic rooted CTR filesystem persistence test
    (`pc/native/tests/filesystem_persistence.cpp`) passed synthetic
    write/reopen/resize/remove/traversal and symlink confinement checks.
- Offline verification tooling tests included synthetic ARM functions and real
  stored-source re-verification checks. No failing test was replaced with a
  placeholder or bypassed; the 2 legacy clean mismatch findings are reported
  honestly.
- Documentation updated: `README.md`, `AUDIT.md`, `AUDIT_REMEDIATION.md`,
  `docs/PROGRESS.md`, `docs/semantic_verification_methodology.md`,
  `docs/third_party_provenance_and_licensing.md`,
  `docs/moon_decomp_service.md`, `docs/CROSS_REPO_INTEGRATION.md`,
  `docs/GHIDRA.md`, `docs/autodecomp_acceleration_report.md`.

## 8. Preservation of the autonomous service

- Paused `moon-decomp-worker` via authenticated dashboard control and waited
  for all active AI/evaluator child processes to finish/quiesce (no active
  `IN_PROGRESS` tasks at snapshot).
- Snapshotted before migration: SQLite online backup
  (`moon_decomp_pre_remediation.sqlite3`, integrity `ok`, 643 MB), manifest and
  source copies, Git tag `pre-audit-remediation-main-20261224`, and tag
  `pre-audit-remediation-aut-20261224`.
- All verification migrations ran offline with the local ARM toolchain/Unicorn;
  **zero AI/provider requests** and **$0.00 additional spend**. Existing source,
  historical attempts/results, and database history were preserved. Model
  policy remained `go_unlimited_v1` with `use_balance=false`, $0.00 attempt/probe
  cost, and only the four authorized model IDs.
- Worker remained paused during archive creation; resume occurs only after
  infrastructure validation and archive verification (final status recorded in
  archive metadata/final report).

## 9. Release candidate and remaining issues

- Created `pokemoon-audit-v2.zip` with corrected source snapshot, corrected
  manifests, docs, tests, sanitized evidence, and `audit/` regression/build
  outputs. Local commits only; no GitHub push.
- Remaining technical limitations: bounded scenario verification not formal
  proof; external callees are deterministic stubs; 4,787 historical claims not
  re-run exhaustively; 2,677 legacy rows await offline verification; 2 clean
  legacy mismatches flagged; provisional 2,207; x86 portability unclassified
  327/blocked 270; only 53 runtime-ready and 8 runtime-tested. Full native PC
  CTest passed 12/12 on this host; the 3DS exact/semantic build still requires
  proprietary retail inputs and the external pipeline checkout not archived.
  The PC title-menu A path now enters a playable procedural 3D field rendered
  through TriAevum PICA; it is a reconstructed renderer/gameplay slice, not
  the full retail 3D overworld or battle content (which remains untranslated/
  asset-dependent).
- Remaining licensing questions: no project-wide license grant; legal review of
  decompiled/derived Moon logic and metadata; excluded OOT3D title shader
  artifacts; per-font notices; packaging-only binary notices. No Nintendo game
  assets/ROMs/keys/audio are included in the public archive.
- Measured acceptance/throughput change: pre-migration reported 7,894 verified
  semantic (7,472 equivalents) vs after remediation 5,217 verified semantic
  (4,795 bounded equivalents + 422 exact) with 2,677 legacy awaiting
  verification separated; offline sample acceptance is intentionally lower/
  stricter under v4 (historical sample 4/31 pass, legacy sample 5/22 including
  targeted passes); no live worker throughput benchmark was run while paused
  and no paid calls were made. Future live throughput may be lower for
  ambiguous/unknown-return functions because v4 returns inconclusive rather
  than assuming candidate types.

## Independent regression test summary

| Suite | Result |
| --- | --- |
| `tests.test_infrastructure` (14 tests) | passed |
| `tests.test_code_viewer` (4 tests) | passed |
| `tests.test_semantic_verifier` (12 tests) | passed |
| `tests.test_audit_remediation` (7 tests) | passed |
| **Total Python** | **37 passed, 0 failed** |

## Post-audit feature update (2026-12-25 UTC)

- Added `PicaFieldScene` / `FieldSceneProcess` and attached TriAevum's PICA
  renderer in the PC runtime on an OpenGL 4.3 compatibility context.
- Title menu A now transitions to a playable procedural 3D field: PICA vertex
  shader/TEV/vertex-loaders/framebuffer/uniform commands are encoded and
  submitted through `moon_triaevum_submit_pica`, rendered by
  `GfxRenderingAPIOGL`, cleared via `moon_triaevum_clear_target` and presented
  through a PICA display transfer. Up/Down move, Left/Right turn, A jumps, B
  exits, and a gold beacon can be collected.
- No retail assets or title-derived shader data are used by the field scene;
  it is a reconstructed portable renderer/gameplay demonstration, not a claim
  that the full retail overworld/battle campaign is playable.
- Re-ran native `make pc-test PC_JOBS=4`: **12/12 CTest passed** including the
  offscreen `field_scene_pica_render` test that checks PICA draw/present
  counters, a populated 400x240 front-buffer image, movement response and clean
  exit. Full Python helpers remain at the previously recorded 37-test result.

## Evidence files

- `audit/verification_results.json` — corrected aggregate accounting, sanitized
  representative historical/current evidence, model policy/cost summary.
- `audit/remediation_regression.json` — representative historical/legacy
  offline regression checks and upgrade outcomes.
- `audit/build_and_test_results.json` — Python and native PC build/CTest run
  summary (created after final build).
