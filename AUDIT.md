# Independent audit snapshot (v2)

Snapshot date: **2026-12-24** (UTC). This archive is the audit-v2 release
candidate after correction of the findings from the independent audit of the
v1 archive. The autonomous service was gracefully paused for migration/snapshot
work; a pre-migration database backup and Git tags were created first, and the
worker is resumed only after validation.

## Snapshots and migration history

- Pre-remediation main tag: `pre-audit-remediation-main-20261224`
  (`1f286d3a6d7e75e0d345cd0164ce55fbd5ef9783`).
- Pre-remediation autonomous tag: `pre-audit-remediation-aut-20261224`
  (`da11408bf09ed07dafa21861c607a779aaaafd05`).
- Pre-remediation SQLite backup: `$HOME/pokemoon-migration-backup-20261224/moon_decomp_pre_remediation.sqlite3`
  (outside the archive).
- Autonomous verification-accounting migration commit:
  `fad81b16d1ecd846379bc6eb34490fedb14681a9`.
- Autonomous offline v4 re-verification commit:
  `bb4e315b269687047d4eed55d4c7c5e1de9d64b9`.
- The final main release-candidate commit is the commit containing this file;
  the final ZIP checksum/extraction verification is recorded in the external
  release report and `pokemoon-audit-v2.verify.json` beside the archive.
- 2026-12-25 post-audit feature update: connected the Title flow to a
  playable reconstructed 3D field rendered through TriAevum PICA
  (`FieldSceneProcess`/`PicaFieldScene`), with 12/12 native CTest passing
  including an offscreen PICA render test. This does not alter audit-v2
  accounting metrics.

## Corrected coverage metrics

Accounting revision `audit_v2_unique_metrics_2026-12-24`; normalized unique
function addresses across the canonical manifest and separate provisional
manifest (no double counting):

| Metric | Count | Share of 18,945 |
| --- | ---: | ---: |
| Inventoried functions | 18,945 | 100.0000% |
| Total reconstructed source (unique) | 10,101 | 53.3175% |
| Main manifest source-backed rows | 7,897 | 41.6838% |
| Exact ARM byte matches (`MATCHING`) | 422 | 2.2275% |
| Bounded behaviorally verified (`EQUIVALENT`) | 4,795 | 25.3101% |
| — historical summary-backed claims | 4,787 | 25.2679% |
| — independently reproduced v2 evidence | 8 | 0.0422% |
| Legacy source awaiting behavioral verification | 2,677 | 14.1304% |
| Provisional implementations (separate manifest) | 2,207 | 11.6495% |
| Verified semantic total (exact + behaviorally verified) | 5,217 | 27.5376% |
| x86-64 standalone compilation successful | 9,831 | 51.8923% |
| x86-64 portability clean | 7,913 | 41.7683% |
| x86-64 compiled with 32-bit/ABI assumptions | 1,591 | 8.3980% |
| x86-64 compiled but portability unclassified | 327 | 1.7260% |
| x86-64 portability blocked/failed | 270 | 1.4252% |
| Fully linked coverage (byte-weighted) | 574,762 / 3,886,224 bytes | 14.7897% |
| Runtime-ready | 53 | 0.2798% |
| Runtime-tested | 8 | 0.0422% |

### Accounting correction vs v1 snapshot

The v1 audit reported 7,470 semantic equivalents, of which 2,681 lacked
recorded independent behavioral verification summaries. Those 2,681 rows are
now `LEGACY_AWAITING_VERIFICATION` (while preserving source and compile
status):

- 2,460 legacy AI-reviewed cluster reconstructions;
- 177 speculative compile-first reconstructions;
- 44 other legacy reconstructions.

Of the 4,791 rows with historical summaries, 4 remain historical claims after
targeted v4 re-verification upgraded four to full v2 evidence, and four legacy
rows passed offline v4 verification and were upgraded to `EQUIVALENT` with
full v2 evidence. Net result: 4,795 behaviorally verified equivalents
(4,787 historical claims + 8 independently reproduced v2 results). Total
reconstructed source coverage remains preserved at 10,101 unique functions.

The 327 compiled functions that had no portability classification are now
`PORTABILITY_UNCLASSIFIED` instead of implicitly portable; 60 previously blank
failed rows are explicitly `X86_BUILD_BLOCKED`. Standalone compile, clean
portability, linked/runtime-ready status, and runtime-tested status are
reported separately.

## Verification integrity and evidence

- Verifier **v4** (`semantic_v4`, boundary tag `boundaryfix_v3_fp_ext_abi`):
  strict external call-target identity (no target-ignoring comparisons),
  exact declaration symbol mapping, trusted inventory/database return type and
  width (candidate `void` cannot suppress a trusted non-void return), 64-bit
  integer `r0`/`r1` comparison, pointer and scalar arg0 scenarios, external
  data-region memory comparison, deterministic callee side effects, explicit
  boundary/fallthrough handling, and callee-saved ABI register/SP/VFP checks.
  Unresolved or ambiguous conditions return `inconclusive`, not pass.
- Evidence `behavioral_evidence_v2` records implementation/source hash, target
  `code.bin` hash, compiler identity/version/flags, verifier/validator
  revision, trusted/candidate signatures, scenario inputs/results, and external
  call/relocation assumptions. Promotion refuses mismatches between evaluated
  implementation hash and stored source block and replaces stale blocks.
- Cache keys include target hash, compiler identity/flags, verifier/compile
  revisions, scenario inputs, trusted return kind and call-spec hash.
- Full Python regression suite: **37 tests passed** on the source host with the
  locally supplied authorized retail `code.bin` (infrastructure, dashboard
  code viewer, synthetic ARM verifier regressions, audit remediation tests).
- Native PC build/CTest: `make pc-test PC_JOBS=4` completed successfully with **12/12 CTest cases passed** (including the offscreen TriAevum PICA 3D field render integration test); the full runtime and generic renderer built without the excluded title-derived OOT3D artifacts. Synthetic focused renderer/filesystem checks also passed; exact results are in `audit/build_and_test_results.json`.
- Historical regression sample: 30 stratified historical equivalents were
  re-checked offline with v4: 3 passed, 0 failed, 27 inconclusive (mostly
  unknown/undefined trusted return type, width/signature mismatch, or model
  boundary/clean-scenario insufficiency). A targeted extra historical function
  passed, so 4 historical rows were upgraded with v2 evidence. An 18-row legacy
  sample: 1 pass, 2 clean mismatches, 15 inconclusive; previously 4 targeted
  legacy rows passed and were upgraded. No source was deleted. Full details and
  exact addresses are in `AUDIT_REMEDIATION.md` and `audit/`.
- Model policy remains `go_unlimited_v1` with only the three authorized
  unlimited Go contributors and guarded DeepSeek fallback; `use_balance=false`,
  attempt/probe paid cost $0.00. No API/model calls were made during audit
  migration/validation; offline verification used the local ARM compiler and
  Unicorn only.

## Build and test instructions

### 3DS exact/semantic build

See `docs/BUILD.md` and `docs/BUILDING.md`. Requires GNU Make, Python 3,
`arm-none-eabi-g++` 16.2.0, GNU ARM binutils 2.47, and a separate checkout of
3DS-Decomp-Pipeline commit `621bbce909ad2f9c551563c7443ed80c0123fe77` under
`tools/3DS-Decomp-Pipeline`. Supply your own legally obtained retail inputs at
the ignored paths `extracted/exefs/code.bin`,
`extracted/metadata/exheader.bin`, and
`extracted/cxi/main.fully-decrypted.cxi`; output directories are excluded from
this archive. Use `config.mk.example` for local tool overrides.

### Python suites

```sh
PYTHONDONTWRITEBYTECODE=1 PYTHONPATH=services \
  python3 -m unittest tests.test_infrastructure tests.test_code_viewer \
    tests.test_semantic_verifier tests.test_audit_remediation -v
```

### Native PC runtime

See `docs/pc-native.md`. Dependencies are CMake, C++17/C++20 compiler, SDL2,
OpenGL, Ninja, libzip, zlib, nlohmann-json, tinyxml2, spdlog, fmt, X11, and
optional SDL2_ttf. `make pc-deps` can unpack local dependencies under ignored
`.tools/pcroot`; run `make pc-test` for the PC/bridge CTest suite. The generic
PICA renderer compiles without the excluded title-derived OOT3D shaders.

### Offline manifest re-verification

```sh
PYTHONDONTWRITEBYTECODE=1 PYTHONPATH=services \
  python3 scripts/verify_manifest_offline.py --kind historical --sample 30
PYTHONDONTWRITEBYTECODE=1 PYTHONPATH=services \
  python3 scripts/verify_manifest_offline.py --kind legacy --sample 18
```

`--apply-passes` upgrades rows only when the compiled source matches the
stored block hash and verifier v4 returns pass with full evidence; source is
never deleted.

## Known limitations and unresolved issues

1. **Behavioral verification is bounded.** It is finite deterministic testing,
   not formal equivalence: external callees are deterministic stubs (with
   deterministic memory side effects), not real callee execution; stack and
   read/write traces are diagnostic; hardware, timing, threads, DMA, MMIO,
   privileged instructions, and all compiler/ABI variations are out of scope.
   Unresolved call mappings and unknown trusted return types are intentionally
   inconclusive.
2. **Historical claims remain mostly historical.** 4,787 `EQUIVALENT` rows have
   recorded historical summaries but have not all been independently reproduced
   under v4. 2,677 legacy source rows still await behavioral verification; they
   preserve source/compile coverage but are not counted as verified.
3. **Provisional and runtime coverage.** 2,207 functions are static-reviewed
   provisional only; 270 functions are x86-64 portability blocked/failed; 327
   compiled rows remain portability-unclassified; only 53 functions are
   runtime-ready and 8 runtime-tested. Successful standalone compilation is not
   proof of native runtime compatibility.
4. **Build-input limitations.** Full native `make pc-test` completed with
   12/12 CTest cases passed and synthetic generic renderer/filesystem tests
   passed. Full 3DS target builds still require proprietary local inputs and
   the external 3DS-Decomp-Pipeline checkout not included here. The PC 3D
   field scene is a procedural reconstructed renderer/gameplay demo, not the
   full retail overworld/battle campaign. See `AUDIT_REMEDIATION.md` and
   `audit/build_and_test_results.json`.
5. **Licensing remains partly unresolved.** No license grant is established for
   original project/reconstructed material (`LICENSE`, `LICENSING.md`); the
   target game rights are not granted; per-font notices/packaging notices
   require resolution before binary redistribution. OOT3D title-derived shader
   headers are excluded pending authorization.
6. **External AI/service dependency.** Live autonomous processing depends on
   the local OpenCode CLI/provider availability; model circuits are transient.
   No Seamless/paid fallback is enabled.

## Archive scope and exclusions

Included: tracked main source/headers/PC native code, build/verification
tooling, tests, service/dashboard source, manifests and symbol/analysis data,
documentation, licensing notices, corrected evidence and audit reports. The
release candidate snapshot includes the corrected autonomous manifests/source
so the tree is self-contained.

Excluded: `game.cxi`, CXI/CIA/ROM/NCCH/3DS files, `extracted/` retail
code/ExHeader/assets/audio, `build/` outputs, `.decomp/` caches, `.git/`,
generated binaries/objects/pyc, live SQLite DB/WAL/SHM, local Ghidra/OpenCode
caches, `config.mk`, `~/.config/moon-decomp/{auth.json,config.json}`, API
tokens/credentials, logs, local toolchain clones, and `tools/3DS-Decomp-Pipeline`.
The archive contains no authentication material; no title-derived OOT3D shader
artifacts are present in the publishable tree.
