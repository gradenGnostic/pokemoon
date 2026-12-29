# Cross-repository integration report

Updated: 2026-12-16

## Reference repositories

Reference checkouts were cloned outside this repository under `${MOON_REF_ROOT:-$HOME/refs}`.
Exact commits:

| Repository | Commit | License | Role |
| --- | --- | --- | --- |
| `Mewtwocoder1/Pokemon-Moon-Decomp` | `29c4ad5d0fca3aa975cf0321dff86a9a2184814a` | No LICENSE file (unlicensed) | Same-binary reference (Pokemon Moon EU v1.0, `code.bin` SHA-256 `fbe0ce6d…adba1`) |
| `ShiromiyaG/Solstice` | `de99112f4282d2c6199644aeb12161c17918e8ad` | CC0 1.0 Universal (tools submodule MIT) | Ultra Sun/Ultra Moon US v1.2 cross-version function, class, field, vtable and header reference |
| `Yvonne-Aizawa/Solstice` | `839c02be53edce019f2bba46be48eb65dbade2c6` | CC0 1.0 Universal | Earlier mirror snapshot of Solstice; confirmed same CC0 provenance |
| `tylergraydev/UltraSunnyMoon` | `913eed4969163ea15e354dacb8e2bfe0a2439de5` | No LICENSE file (unlicensed) | Ultra Sun base v0 verification/tooling reference |
| `ShiromiyaG/Bergamota` | `21007338e0655b675ab116273e602ff7d37e28e6` | MIT | Native 3DS recompiler/runtime architecture reference |

Licensing rules applied:

- No source was copied from the unlicensed Moon or UltraSunnyMoon repositories.
  Only symbol/address metadata and independently verified binary-derived facts
  were used. The same-binary candidate queue is in
  `analysis/cross_repo/mewtwocoder_functions.csv` and
  `analysis/cross_repo/backlog.csv`.
- Solstice CC0 headers and metadata were imported with attribution under
  `include/third_party/solstice_cc0/` and `symbols/recovered/`. The Solstice
  tools submodule (MIT) was not copied.
- Bergamota was inspected only for native-runtime boundary/architecture context;
  no code was copied. No Bergamota edition of a game was included.

## Baseline and target identity

Before changes (HEAD `7a5936e`):

- Manifest rows / source-backed functions: 2,984 / 18,945 (15.75%)
- Exact ARM matches: 298
- Near matches: 1
- Semantic verified nonmatching: 2,682
- Semantic unverified: 3
- Runtime-ready: 53
- Target: Pokemon Moon Europe base v1.0, title ID `0004000000175E00`,
  product code `CTR-P-BNEA`, ARMv7 LE, image base `0x00100000`.
- Retail `code.bin`: 5,713,920 bytes, SHA-256
  `fbe0ce6da21542542f49645fff78ba1b7e5e7cc172ce4daceeb5c26ab54adba1`.
- Target compiler profile in `config/toolchain.json`: `arm-none-eabi-g++` 16.2.0,
  GNU binutils 2.47, flags `-std=gnu++11 -mcpu=mpcore -marm -mfpu=vfp
  -mfloat-abi=softfp -O2 -fno-exceptions -fno-rtti -fno-unwind-tables
  -fno-asynchronous-unwind-tables`.

Local analysis inputs were recovered from the supplied ignored `game.cxi`
(SHA-256 `1a348d4c…01626`, matching the documented fully decrypted CXI) by
extracting ExeFS `.code` to `extracted/exefs/code.bin` and the ExHeader to
`extracted/metadata/exheader.bin`; both hashes match `config/target.json`.

**Toolchain note:** this server did not have the canonical GCC 16.2.0/binutils
2.47 installed. Local verification used Debian's `arm-none-eabi-g++` 14.2.1
and binutils 2.44 unpacked under `${MOON_ARM_TOOLCHAIN:-$HOME/toolchain/root}`, with the same
target flags. Every promoted row was byte-compared against the retail binary;
the canonical `config/toolchain.json` was not changed. No unverified compiler
difference is being counted as a match.

## Same-binary mapping (Mewtwocoder1)

Both projects target the identical Moon EU v1.0 executable. Mapping results
(`analysis/cross_repo/mewtwocoder_functions.csv` and summary JSON):

- Reference slices: 25,408 (2,141 C source providers, 5,123 C++ source
  providers, 18,144 assembly providers).
- 18,682 of our 18,945 inventory function starts match a reference slice start.
- Reference source functions mapped to our inventory: 7,264 total; 3,058 are
  missing from our manifest, 857 are present but nonmatching, 51 already exact.
- Category counts across all mapped slices: 15,698 missing, 2,673 present
  nonmatching, 311 already matching, 6,726 reference-only fragments outside our
  inventory.
- Public symbol/mangled-name metadata was cross-indexed for candidate discovery;
  no source text was copied. The top 500 prioritized independent-reconstruction
  candidates are in `analysis/cross_repo/backlog.csv`.

## Cross-version mapping (Solstice)

Solstice targets Ultra Sun/Ultra Moon US v1.2, not the Moon binary; no addresses
or layouts were assumed identical. The mapper joined qualified names, method
names, libraries, sizes, classes, vtable rows and fields with confidence scores:

- 4,628 Moon function candidates mapped by name/size: 3,281 high confidence
  (≥0.8), 1,317 medium (0.5–0.8), 30 low (<0.5). Addresses/implementations
  remain candidates until validated on the Moon binary.
- 345 class metadata records, 3,404 field records and 2,796 vtable rows for
  mapped classes written to `symbols/recovered/`.
- 415 CC0 headers for mapped classes copied to
  `include/third_party/solstice_cc0/include/` with the CC0 `LICENSE` and
  attribution README. These are USUM-derived layouts and must be checked against
  Moon before use in matching code.
- 38 Solstice-annotated main-executable methods had a Moon qualified-name
  overlap; this confirmed shared engine/game classes (UIView/UIResponder,
  Savedata, GameSys, NetAppLib, item, print, Field, pml, gfl2).

## Implementation results

Two independent reconstruction tools were added:

- `scripts/reconstruct_simple_accessors.py` discovers named missing functions
  from retail disassembly, emits readable C++, compiles, verifies exact size and
  bytes, rejects mismatches, and checkpoints reports under
  `analysis/reconstruction/`.
- `scripts/restore_exact_sources.py` repairs pre-existing `ASM_MATCH` rows whose
  referenced generated source lacked the split selector block (so their exact
  adapters produced empty objects). All 63 macro-select rows were independently
  reconstructed and verified.

Promoted progress:

- +13 new byte-exact named accessors in `src/recovered/integrated_accessors.cpp`
  (verified exact byte count and size, 0 rejected after filtering).
- +4 missing semantic reconstructions in `src/recovered/solstice_ported.cpp`
  adapted from CC0 Solstice and re-checked against Moon disassembly:
  `app::ui::UIView::IsDrawing` (0x0048D444),
  `print::SetStringForLytTextBox` (0x003BFF08),
  `Savedata::ResortSave::SetHotSpaPokemonTime` (0x00438FD8),
  `pml::wazadata::GetMaxPP` (0x0031E5BC). These compile and match the retail
  control flow/field access but are NOT byte-identical under the local GCC
  14.2.1 fallback and are marked `ASM_DIFFERENT` / semantic verified.
- 63 pre-existing exact rows repaired: exact compiled objects are now actually
  emitted for all 311 exact manifest rows; no empty/stub/fallback replacements.

After changes:

| Metric | Before | After | Change |
| --- | ---: | ---: | ---: |
| Source-backed functions | 2,984 | 3,001 | +17 |
| Source-backed coverage | 15.75% | 15.84% | +0.09 pp |
| Byte-exact ARM matches | 298 | 311 | +13 |
| Exact matching coverage | 1.57% | 1.64% | +0.07 pp |
| Near matches | 1 | 1 | 0 |
| Semantic verified nonmatching | 2,682 | 2,686 | +4 |
| Semantic unverified | 3 | 3 | 0 |
| Runtime-ready | 53 | 53 | 0 |
| Reference-derived exact rows repaired | — | 63 | 63 |

Progress calculation was not changed. Added semantic rows are not runtime-ready.
The manifest was not inflated with assembly wrappers, embedded machine code,
empty stubs, guessed implementations, or mechanically translated instruction
sequences.

## Verification

Executed with the local toolchain and extracted retail input:

```sh
python3 scripts/cross_repo.py
python3 scripts/import_solstice_types.py
python3 scripts/reconstruct_simple_accessors.py --apply
python3 scripts/restore_exact_sources.py
make status
make -j2 MODE=exact code
make MODE=exact verify
```

`make -j2 MODE=exact code` relinked all 311 compiled exact replacements with no
fallback warnings; `.decomp/exact/out/code.bin` SHA-256 equals the retail
`code.bin` (`fbe0ce6d…adba1`). `make MODE=exact verify` reported:

- CXI structure hashes valid; code hash matches expected; whole-image matches
  source CXI; zero differences outside allowed ranges; `valid: true`.
- Proof: `Proved 311 compiled exact replacements; code.bin remains byte-identical`.

`make check` still reports the expected local toolchain version mismatch
(14.2.1/2.44 versus canonical 16.2.0/2.47) because `config/toolchain.json` was
kept canonical. The native PC CMake configure was not runnable on this server
because the SDL2 development package is absent; no native PC sources were
modified, and target-only recovered code is isolated from the CMake portable
core. See `analysis/reconstruction/` and `analysis/cross_repo/` for machine-
readable verification outputs.

## Remaining backlog

Priority order:

1. Same-binary missing candidates where the reference has source: 3,058
   functions (`analysis/cross_repo/backlog.csv` sorts smallest/simplest first).
   Independently reconstruct; reject any non-exact or unverified implementation.
2. Present nonmatching exact candidates: 857 mapped reference-source functions;
   evaluate under the canonical GCC 16.2.0 once available, especially the 63
   repaired and 8 rejected simple-accessor pattern mismatches caused by local
   compiler codegen differences (e.g. `subs` vs `cmp`).
3. Solstice high-confidence candidates: 3,281 Moon functions; prioritize shared
   `gfl2` engine modules and validate layouts against Moon binary before
   applying any USUM structure offsets.
4. Reconstruct other 1,719 named missing functions and then larger functions
   using call graph/type dependencies; keep runtime activation separate.

## Reproducibility

All reports are regenerated by:

```sh
python3 scripts/cross_repo.py
```

Reference paths default to `${MOON_REF_ROOT:-$HOME/refs}/...`; override with
`--mewtwo`, `--solstice`, `--solstice-yvonne`, `--ultrasunny`, `--bergamota`, or
`--output`. No reference source from unlicensed repositories is present in this
repository. CC0 attribution is in `include/third_party/solstice_cc0/README.md`.
