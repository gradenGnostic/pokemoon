# Third-party provenance and licensing summary

This document summarizes provenance and license scope for the public source
tree. It is not a substitute for the authoritative license texts/notices in the
repository. **Original project material has no established license grant**;
see top-level `LICENSE` and `LICENSING.md`.

## Vendored TriAevum / Nebby runtime

The native PC bridge under `pc/native/` and curated source snapshot under
`third_party/triaevum/` came from the `GrandDiJay/Nebby` repository
(`nebby-pokemon-moon-switch` branch, commit
`0eb9526be9312e3e5def922447932212898fcad0`, 2026-11-15). The local internal
mirror URL is intentionally omitted from the public tree. Details are in
`third_party/triaevum/Nebby_PROVENANCE.md` and `pc/native/README.md`.

- Nebby bridge/adapter files: **MIT** (`pc/native/Nebby_LICENSE.txt`).
- Original TriAevum contributions: **GPL-3.0-or-later**
  (`third_party/triaevum/LICENSE`, `LICENSE_SCOPE.md`).
- Component notices: `third_party/triaevum/THIRD_PARTY_NOTICES.md`,
  `third_party/triaevum/LICENSES/`, and source headers.

| Component | License | Authoritative file in tree |
| --- | --- | --- |
| Original TriAevum contributions | GPL-3.0-or-later | `third_party/triaevum/LICENSE`, `LICENSE_SCOPE.md` |
| Azahar PICA shader-decompiler subset | GPL-2.0-or-later | Source headers and `third_party/triaevum/tools/oot3d/third_party/azahar_pica/` |
| nihstro subset | BSD-3-Clause | `third_party/triaevum/tools/oot3d/third_party/azahar_pica/NIHSTRO_LICENSE.txt` |
| libultraship / runtime origin | MIT | `third_party/triaevum/runtime/three_ds_recomp/LICENSE`, `THIRD_PARTY_NOTICES.md` |
| SMAA shader/lookup data | MIT-style notice | `third_party/triaevum/runtime/three_ds_recomp/THIRD_PARTY_NOTICES.md` |
| NVIDIA NRI (not compiled for OpenGL PC target) | MIT | `third_party/triaevum/LICENSES/NRI-MIT.txt` |
| SDL2 2.32.10 / SDL_GameControllerDB | zlib | `third_party/triaevum/LICENSES/SDL2-zlib.txt`, `SDL-GameControllerDB-zlib.txt` |
| shaderc runtime / LLVM tools | Apache-2.0 / Apache-2.0 WITH LLVM-exception | `third_party/triaevum/LICENSES/shaderc-Apache-2.0.txt`, `LLVM-exception.txt` |
| Microsoft VC++ runtime (Windows packaging only) | Microsoft redistribution terms | `third_party/triaevum/LICENSES/Microsoft-Visual-Cpp-Runtime.md` |
| Python 3.13, Capstone 5.0.7, PyInstaller 6.16.0 (packaging only) | PSF, BSD-style, GPL-2.0-or-later with bootloader exception | `third_party/triaevum/LICENSES/` |
| Aurora controller notice | MIT | `third_party/triaevum/LICENSES/Aurora-MIT.txt` |
| nlohmann/json headers | MIT | `third_party/triaevum/LICENSES/nlohmann-json-MIT.txt` |
| ImGui | MIT | `third_party/triaevum/third_party/imgui/LICENSE.txt` |
| Monocypher | BSD-2-Clause / CC0 dual | `third_party/triaevum/third_party/monocypher/LICENCE.md` |
| Prism | MIT | `third_party/triaevum/third_party/prism/LICENSE` |
| stb | MIT OR Unlicense | `third_party/triaevum/third_party/stb/stb_image.h` |
| BS::thread_pool | MIT | `third_party/triaevum/third_party/threadpool/LICENSE.txt` |
| Vendored dependency provenance metadata | provenance record | `third_party/triaevum/third_party/PROVENANCE.json` |

### Excluded title-derived OOT3D artifacts

The following development artifacts were derived from another title's shader
binaries and were removed from the public tree because redistribution
authorization is not established:

- `third_party/triaevum/tools/oot3d/native_pica_frontend/oot3d_translated_vertex_programs.h`
- `third_party/triaevum/tools/oot3d/native_pica_frontend/oot3d_native_vertex_binaries.h`
- their two provenance JSON sidecars

The generic PICA renderer and GLSL shader decompiler remain. The shader
generator and Vulkan bridge are guarded with `__has_include` and return an
explicit error/unavailable family if the excluded artifacts are absent. See
`third_party/triaevum/tools/oot3d/native_pica_frontend/EXCLUDED_TITLE_ARTIFACTS.md`.
Reintroducing those artifacts requires documented authorization.

### Generated shader headers and fonts

Large generated headers such as
`fast/oot3d/pica_toon_fragment_binaries.h`,
`fast/renderer3ds/pica_native_fragment_binaries.h`, and
`fast/renderer/builtin_pass_binaries.h` are generated from maintained PICA
equations (not captured game shaders) and are retained as source headers needed
by the runtime build. They are not title-derived OOT3D shipped shader binaries.

`third_party/triaevum/third_party/imgui/misc/fonts/` contains six upstream TTF
fonts. Separate per-font license texts are not bundled in the upstream
snapshot; add them or exclude the fonts before binary redistribution.

## Solstice CC0 headers

`include/third_party/solstice_cc0/` contains curated headers from
`ShiromiyaG/Solstice` at commit
`de99112f4282d2c6199644aeb12161c17918e8ad` under **CC0 1.0 Universal**
(`LICENSE`, `README.md`). These are Ultra Sun/Ultra Moon layouts, not Moon
binary layouts, and must be validated against Moon before use. No game bytes
are included.

## Cross-repository references

`docs/CROSS_REPO_INTEGRATION.md` records reference commits and rules:

- `Mewtwocoder1/Pokemon-Moon-Decomp` (no LICENSE) — same-binary metadata and
  independently verified facts only; no source copied.
- `ShiromiyaG/Solstice` and `Yvonne-Aizawa/Solstice` — CC0 headers/metadata
  with attribution.
- `tylergraydev/UltraSunnyMoon` (no LICENSE) — verification/tooling only; no
  source copied.
- `ShiromiyaG/Bergamota` (MIT) — native runtime architecture reference; no code
  copied.

Derived symbol names, addresses, layouts and mappings still require legal review
for the target game.

## Open licensing questions

1. Original project code and the reconstructed game logic have no established
   open-source license grant; see `LICENSE`/`LICENSING.md`.
2. Title-derived OOT3D shader artifacts are excluded; any reintroduction needs
   documented redistribution authorization.
3. Per-font notices and packaging-only binary license bundles must be resolved
   before redistributing binaries.
4. No rights to Nintendo ROMs, assets, firmware, keys, or trademarks are
   granted; users must supply their own legally obtained game data.
