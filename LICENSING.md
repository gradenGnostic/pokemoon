# Licensing status and component inventory

This document records which licensing terms are established and which remain
unresolved. It is an inventory/notice aid, not legal advice, and does not
replace the license texts shipped with components.

## Original project material

**Status: no license grant established in this snapshot.**

- Original decompilation/reconstruction source under `src/`, `include/`,
  `pc/`, `provisional/`, and `src/autonomous/` (except third-party files and
  files carrying their own notices) is derivative/reconstructed work based on
  licensed/commercial game behavior. No license is granted for this material
  by this repository; copyright holders retain their rights.
- Original autonomous service, dashboard, build/verification scripts, tests,
  manifests, and documentation authored for this project have no explicit
  license grant in this snapshot. Do not assume they are MIT/GPL/public domain.
  A license can only be added by a rights holder with authority to do so.
- Third-party files retain their own license headers/notices even when stored
  under the same directories.

A top-level `LICENSE` scope notice was added to make the absence of a grant
explicit. It is not an open-source license.

## Established third-party terms in the tree

| Component / path | License status | Authoritative notices |
| --- | --- | --- |
| TriAevum original contributions (`third_party/triaevum/runtime/`, generic `tools/oot3d/` engine code) | GPL-3.0-or-later | `third_party/triaevum/LICENSE`, `LICENSE_SCOPE.md`, `THIRD_PARTY_NOTICES.md` |
| Nebby bridge/adapters (`pc/native/filesystem/ctr_native_filesystem.cpp`, `moon_adapter/moon_pica_draw_submission.cpp`, adapted `renderer/moon_gl_frontend.cpp`) | MIT | `pc/native/Nebby_LICENSE.txt` |
| Azahar PICA shader-decompiler subset (`third_party/triaevum/tools/oot3d/third_party/azahar_pica/`) | GPL-2.0-or-later | Source headers; donor revision/notices in directory README |
| nihstro subset | BSD-3-Clause | `third_party/triaevum/tools/oot3d/third_party/azahar_pica/NIHSTRO_LICENSE.txt` |
| libultraship / `three_ds_recomp` runtime | MIT | `third_party/triaevum/runtime/three_ds_recomp/LICENSE`, `THIRD_PARTY_NOTICES.md` |
| SMAA shader/lookup data | MIT-style notice | `third_party/triaevum/runtime/three_ds_recomp/THIRD_PARTY_NOTICES.md` |
| NVIDIA NRI (not built in OpenGL PC target) | MIT | `third_party/triaevum/LICENSES/NRI-MIT.txt` |
| SDL2 2.32.10 and SDL_GameControllerDB | zlib | `third_party/triaevum/LICENSES/SDL2-zlib.txt`, `SDL-GameControllerDB-zlib.txt` |
| shaderc runtime / LLVM tools (packaging/developer) | Apache-2.0 / Apache-2.0 WITH LLVM-exception | `third_party/triaevum/LICENSES/shaderc-Apache-2.0.txt`, `LLVM-exception.txt` |
| Microsoft VC++ runtime (Windows packaging only) | Microsoft redistribution terms | `third_party/triaevum/LICENSES/Microsoft-Visual-Cpp-Runtime.md` |
| Python 3.13, Capstone 5.0.7, PyInstaller 6.16.0 (packaging only) | PSF, BSD-style, GPL-2.0-or-later with bootloader exception | `third_party/triaevum/LICENSES/` |
| Aurora controller notice | MIT | `third_party/triaevum/LICENSES/Aurora-MIT.txt` |
| nlohmann/json headers | MIT | `third_party/triaevum/LICENSES/nlohmann-json-MIT.txt` |
| ImGui | MIT | `third_party/triaevum/third_party/imgui/LICENSE.txt` |
| Monocypher | BSD-2-Clause / CC0 dual license | `third_party/triaevum/third_party/monocypher/LICENCE.md` |
| Prism | MIT | `third_party/triaevum/third_party/prism/LICENSE` |
| stb | MIT OR Unlicense | License text in `third_party/triaevum/third_party/stb/stb_image.h` |
| threadpool (BS::thread_pool) | MIT | `third_party/triaevum/third_party/threadpool/LICENSE.txt` |
| Solstice CC0 type/header snapshot (`include/third_party/solstice_cc0/`) | CC0 1.0 Universal | `include/third_party/solstice_cc0/LICENSE`, `README.md` |

Reference repositories (`Mewtwocoder1/Pokemon-Moon-Decomp`,
`tylergraydev/UltraSunnyMoon` — no license files; `ShiromiyaG/Solstice` —
CC0; `Yvonne-Aizawa/Solstice` — CC0; `ShiromiyaG/Bergamota` — MIT) were used
only as described in `docs/CROSS_REPO_INTEGRATION.md`; no source from the
unlicensed repositories was copied. Cross-version mappings and binary-derived
facts still require legal review for the target game.

## Excluded title-derived artifacts

The following files were removed from the public tree because they were
derived from Ocarina of Time 3D shader binaries and no redistribution
authorization is established:

- `third_party/triaevum/tools/oot3d/native_pica_frontend/oot3d_translated_vertex_programs.h`
- `third_party/triaevum/tools/oot3d/native_pica_frontend/oot3d_native_vertex_binaries.h`
- Their two provenance JSON sidecars

Generic PICA renderer code remains and compiles with those artifacts absent;
see `EXCLUDED_TITLE_ARTIFACTS.md` in the same directory. Reintroducing them
requires documented authorization.

## Other unresolved items

- Individual font license texts for the ImGui `misc/fonts/*.ttf` files are not
  separately bundled in the upstream snapshot; add them (or exclude the fonts)
  before binary redistribution.
- Packaging-only notices (SDL2, shaderc, VC++ runtime, etc.) must accompany any
  binary/package that actually includes those components.
- The game's code/assets are not licensed by this repository; users must
  supply their own legally obtained inputs. No Nintendo ROM, CXI, extracted
  asset, firmware, key, or trademark right is granted.
