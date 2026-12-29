# Pokémon Moon decompilation

This repository is a work-in-progress source reconstruction (decompilation) of
**Pokémon Moon** for the Nintendo 3DS, together with an independent native PC
runtime experiment. It contains reconstructed C/C++ source, headers, build
definitions, function manifests, verification tools, reverse-engineering notes
and evidence. It does **not** contain retail ROMs, CIAs, CXIs, original game
binaries or proprietary extracted assets; users must provide their own legally
obtained game files.

The project is not an official Nintendo, Creatures, GAME FREAK or The Pokémon
Company project and is not affiliated with or endorsed by them.

## Current decompilation progress

The figures below were computed directly from the repository manifests through
the decompilation pipeline on **2026-12-29 UTC** (accounting revision
`audit_v2_unique_metrics_2026-12-24`). They are a snapshot, not a fixed target;
the running reconstruction worker may advance them over time.

| Metric | Count | Share of 18,945 |
| --- | ---: | ---: |
| Inventoried functions | 18,945 | 100.00% |
| Unique reconstructed source rows | 15,482 | 81.72% |
| Exact ARM byte matches (`MATCHING`) | 424 | 2.24% |
| Bounded behaviorally verified (`EQUIVALENT`) | 5,031 | 26.56% |
| Legacy source awaiting behavioral verification | 2,721 | 14.36% |
| Provisional implementations (static review) | 7,306 | 38.56% |
| Verified semantic total (exact + behavioral) | 5,455 | 28.79% |
| x86-64 standalone compilation successful | 15,191 | 80.18% |
| Fully linked coverage (byte-weighted) | 623,482 / 3,886,224 bytes | 16.04% |
| Runtime-ready functions | 53 | 0.28% |
| Runtime-tested functions | 8 | 0.04% |

Important accounting distinctions:

- **Reconstructed source** includes the canonical manifest (8,179 source-backed
  rows) plus the separate provisional source tree. A source row is not proof of
  behavioral equivalence or runtime readiness.
- **Exact ARM matches** are functions whose compiled ARM bytes were verified
  against the retail executable.
- **Bounded behavioral verification** means finite deterministic tests matched
  the trusted behavior with recorded evidence. Of the 5,031 verified rows, 4,841
  currently rely on historical summary-backed evidence and 190 have
  independently reproduced v2 evidence. This is bounded testing, not formal
  equivalence.
- **Legacy source awaiting verification** preserves useful reconstructed source
  whose earlier classification lacked sufficient behavioral evidence.
- **Provisional implementations** are not counted as verified decompilation.
  The pipeline reports 7,306 provisional rows: 7,303 rows in the separate
  provisional manifest plus 3 main-manifest rows whose tier remains provisional.
- **x86-64 standalone compilation** measures whether source compiles for the
  host, not whether it is already runtime-ready on PC. Portability details are
  tracked separately in the manifest and dashboard.
- **Runtime-ready** (53) and **runtime-tested** (8) are much smaller, explicitly
  verified sets used by the semantic runtime build.

See `AUDIT.md`, `AUDIT_REMEDIATION.md`, `docs/semantic_verification_methodology.md`
and the generated manifest at `config/reconstructed_functions.csv` for the
underlying criteria and per-function records.

## Target

- Game: **Pokémon Moon**, Europe base release (EnJaFrDeEsItZhKo)
- Title ID / program ID: `0004000000175E00`
- Product code: `CTR-P-BNEA`
- Executable: `niji_loc`, 32-bit little-endian ARMv7, image base `0x00100000`
- Retail `code.bin` SHA-256: `fbe0ce6da21542542f49645fff78ba1b7e5e7cc172ce4daceeb5c26ab54adba1`
- `static.crs` SHA-256: `e18db06b0609739e8e62cd4786c6b2da838d20347050e4c2ac822bf35c016957`
- Revision: base v1.0, title version 0

`config/target.json` and `docs/TARGET.md` contain the full target identity,
executable layout and extraction record.

## Required user-provided game files

The Nintendo 3DS build requires files extracted from a legally obtained copy of
the game. They are ignored by Git and must not be committed or redistributed:

```text
extracted/exefs/code.bin
extracted/metadata/exheader.bin
extracted/cxi/main.fully-decrypted.cxi
```

The original CIA is not stored in the repository. Extraction and derived-CXI
notes are in `docs/TARGET.md`. The native PC runtime can build and run its
procedural 3D field demo without retail assets, but the 3DS exact/semantic
builds and any title-data-dependent PC paths require the local files above.

## Building

### Nintendo 3DS target

The top-level `Makefile` is the supported build interface. Requirements:

- GNU Make 4.4 or compatible
- Python 3
- `arm-none-eabi-g++` 16.2.0 and GNU ARM binutils 2.47 (`as`, `ld`, `objcopy`)
- `flock`
- 3DS Decomp Pipeline commit
  `621bbce909ad2f9c551563c7443ed80c0123fe77` at
  `tools/3DS-Decomp-Pipeline`
- User-provided game files listed above

Optional local tool paths belong in the ignored `config.mk`; start from
`config.mk.example`. Useful commands:

```sh
make check                 # validate tools, inputs, manifest, adapters and hygiene
make                       # build the exact profile code.bin
make cxi                   # repack the rebuilt code.bin into a derived CXI
make verify                # verify CXI structure and exact replacements
make progress              # print current manifest metrics
make status                # regenerate symbols/decomp_status.csv
make semantic SEMANTIC_VERSION=<label>  # build a fixed-address semantic image
make diff FUNC=0x003591E0  # compile and compare one function
```

The exact profile includes only verified `ASM_MATCH` rows. The semantic profile
separately compiles approved `runtime_ready` rows and verifies that changes are
restricted to the allowed replacement ranges. See `docs/BUILD.md`,
`docs/BUILDING.md` and `docs/RUNTIME_BUILD.md` for the complete workflow.

### Native PC port

The independent CMake target builds portable reconstructed C++ game logic with
SDL2/OpenGL and links the generic Nebby/TriAevum native bridge. Objectives are:

- run reconstructed portable functions and host abstractions natively on PC;
- exercise PICA command decoding, shader generation, draw submission and OpenGL
  rendering through TriAevum;
- provide rooted CTR filesystem access for save/content workflows;
- provide a playable native testbed while the full retail game remains
  incomplete on PC.

The PC target is **not** a 3DS ARM binary recompiler and does not run the
retail `code.bin` directly. Selecting the title entry with **A** enters a
reconstructed portable 3D field scene built from procedurally generated
geometry and encoded PICA command lists submitted through TriAevum's decoder
and `GfxRenderingAPIOGL` backend. **Up/Down** move, **Left/Right** turn, **A**
jumps and **B** exits. This is a renderer/gameplay demonstration, not the full
retail overworld or campaign.

Requirements include CMake 3.20+, a C++17/C++20 compiler, SDL2, OpenGL and the
dependencies documented in `docs/pc-native.md`. On Debian/Ubuntu, install the
development packages listed there. Commands:

```sh
make pc-deps               # optional: fetch local dependencies into ignored .tools/pcroot
make pc                    # configure and build the PC runtime and native bridge
make pc-native             # build pokemoon-pc and native bridge libraries only
make pc-test PC_JOBS=4     # build and run the PC/native CTest suite
make pc-clean              # remove build/pc
```

`make pc-test` currently passes **12/12 CTest cases**, including
`field_scene_pica_render`, an offscreen integration test that verifies TriAevum
PICA draws/presentation, a populated 3D front-buffer image, movement response
and clean exit. The optional `-DPOKEMOON_ENABLE_NATIVE_BRIDGE=OFF` build uses
no-op native fallback stubs and completes the headless title smoke test.

### Python verification suite

Run the Python tests from the repository root with the local authorized inputs
available:

```sh
PYTHONDONTWRITEBYTECODE=1 PYTHONPATH=services \
  python3 -m unittest tests.test_infrastructure tests.test_code_viewer \
    tests.test_semantic_verifier tests.test_audit_remediation -v
```

The suite has 37 tests. Without `extracted/exefs/code.bin`, the single
disassembly fixture test that needs that file fails as expected; with
`MOON_CODE_BIN` (or the default local path) pointing to an authorized local copy
all 37 pass. Offline manifest checks can be run with:

```sh
PYTHONDONTWRITEBYTECODE=1 PYTHONPATH=services \
  python3 scripts/verify_manifest_offline.py --kind historical --sample 30
PYTHONDONTWRITEBYTECODE=1 PYTHONPATH=services \
  python3 scripts/verify_manifest_offline.py --kind legacy --sample 18
```

## Repository structure

- `src/`, `include/`: reconstructed C/C++ source and headers, including
  subsystem code, portable components and conservative reconstruction output
- `provisional/`: separate provisional source implementations and manifest,
  not counted as verified
- `config/reconstructed_functions.csv`: authoritative canonical function
  manifest; `symbols/decomp_status.csv` is its generated compatibility export
- `analysis/`: function catalogs, cross-repository mapping notes, queues and
  progress metadata
- `symbols/`: recovered symbol inventories and compatibility records
- `scripts/`: build, catalog, Ghidra export, extraction, offline verification
  and migration tools
- `services/moon_decomp/`: optional autonomous worker, semantic verifier,
  dashboard API/UI and service configuration; runtime state and databases are
  intentionally excluded from publication
- `pc/`: SDL2/OpenGL PC runtime, native TriAevum/renderer bridge, platform
  abstractions, field-scene pipeline and tests
- `third_party/triaevum/`: curated TriAevum/Nebby native renderer and rooted
  filesystem source snapshot with third-party notices (title-derived shader
  artifacts are excluded)
- `docs/`: target, build, subsystem, methodology and provenance documentation
- `audit/`: sanitized verification evidence and build/test records
- `AUDIT.md`, `AUDIT_REMEDIATION.md`, `LICENSING.md`: audit and licensing scope
  notes

## Contributing

Contributions are welcome through focused issues and pull requests. Please:

1. Keep reconstructed source in the canonical manifest workflow and update the
   relevant manifest row when adding or changing a function.
2. Do not fabricate implementations, remove guards/adapters, alter verification
   criteria, or inflate status claims. Report exact, behavioral, legacy and
   provisional status honestly.
3. Run the relevant checks before submitting:
   - `make check` and `make verify` for 3DS build changes;
   - `make pc-test PC_JOBS=4` for PC/native bridge changes;
   - the Python unittest command above for verifier, dashboard or service
     changes.
4. Never commit ROMs, CIAs, CXIs, `code.bin`, extracted retail assets, keys,
   credentials, API tokens, worker databases, agent transcripts or local
   absolute-path configurations. The repository `.gitignore` documents the
   excluded categories.
5. Preserve third-party license headers, provenance notes and notices when
   working in `third_party/` or `include/third_party/`.
6. Explain the evidence for behavioral or runtime claims in the commit/PR and
   keep reproducible evidence sanitized.

## Current limitations

- Verification is bounded by finite deterministic scenarios, not formal proof.
  The evidence for most verified rows is historical summary-backed rather than
  independently replayed.
- A substantial portion of reconstructed source remains legacy/unverified or
  provisional; reconstructed source coverage is not the same as verified
  decompilation completion.
- Standalone x86-64 compilation does not establish native runtime correctness.
  Only 53 functions are runtime-ready and 8 are runtime-tested.
- The exact/semantic 3DS builds require proprietary local game inputs and the
  external 3DS Decomp Pipeline checkout, which are not included here.
- `make check` currently reports overlapping address ranges inherited from the
  catalog/manifest data and legacy semantic-status schema mismatches
  (`BEHAVIORAL_VERIFICATION_PENDING` is not yet accepted by that validator), and
  it requires the pinned `arm-none-eabi` 16.2.0 toolchain. These data/toolchain
  issues are reported rather than waived by changing validation rules.
- The native PC field is a reconstructed procedural renderer/gameplay
  demonstration using TriAevum's PICA path; the full retail overworld, battle
  system and assets are not yet playable on PC.
- Some source-level compatibility assumptions, subsystem behavior and
  unlicensed reference facts remain to be validated. The autonomous worker is
  an optional development aid, not part of the build dependency chain.

## Credits and upstream projects

- **Nintendo, Creatures, GAME FREAK and The Pokémon Company** own the
  underlying Pokémon Moon game, code, assets and trademarks. No game assets or
  rights are granted by this repository.
- **TriAevum** provides the generic PICA decoder, shader generation and native
  renderer runtime used by the PC bridge. Its components are distributed under
  GPL-3.0-or-later and the notices in `third_party/triaevum/`.
- **Nebby** contributed the native bridge/adapter lineage (MIT); see
  `pc/native/Nebby_LICENSE.txt` and `pc/native/README.md`.
- **3DS Decomp Pipeline** (AlgebraManiacABC) supplies the split/link/repack
  workflow used by the 3DS build at the pinned commit above.
- **Azahar** and **nihstro** contribute PICA shader/decoder components;
  **libultraship/three_ds_recomp** and the other vendored libraries (ImGui,
  Monocypher, Prism, stb, threadpool, SDL2/GameControllerDB and related
  notices) are documented in `third_party/triaevum/THIRD_PARTY_NOTICES.md`,
  `LICENSE_SCOPE.md` and `third_party/triaevum/LICENSES/`.
- **Solstice** CC0 type/header metadata is documented in
  `include/third_party/solstice_cc0/README.md` and `docs/CROSS_REPO_INTEGRATION.md`.
  Cross-repository references and recovered metadata credits are recorded in
  `docs/RESEARCH.md` and `research/repos.lock`.
- **Project contributors and maintainers** who added reconstructed functions,
  tooling, verification evidence and the native PC runtime.

## Licensing status

No license grant is established for original project material or reconstructed
game logic in this snapshot. See `LICENSE` and `LICENSING.md` for scope,
third-party terms and unresolved redistribution items. Do not redistribute
retail game files or excluded title-derived artifacts.
