# Nebby / TriAevum native PC bridge

This directory contains the minimal native-PC subset extracted from Nebby
(local Gitea mirror `GrandDiJay/Nebby`; internal URL omitted from the public tree; branch
`nebby-pokemon-moon-switch`, commit
`0eb9526be9312e3e5def922447932212898fcad0`) so the decompilation can build a
real PICA renderer and rooted CTR filesystem on PC without importing the
launcher, UI, mods, Android/Switch ports, or any game binaries.

## Included

- `renderer/moon_gl_frontend.cpp` — Moon PICA C ABI over TriAevum's native
  command decoder and `GfxRenderingAPIOGL` backend. Adapted from Nebby's
  `platform/android/k01e-frontend/moon_gles_frontend.cpp` for desktop OpenGL
  and host-driven presentation.
- `moon_adapter/moon_pica_draw_submission.cpp` — Nebby's title-neutral PICA
  draw-plan submission bridge (upstream TriAevum provenance).
- `filesystem/ctr_native_filesystem.cpp` — Nebby's local CTR filesystem ABI
  adapter over TriAevum's `RootedFilesystemBackendV1`.
- `third_party/triaevum/` — curated TriAevum source snapshot used by the
  renderer and rooted filesystem:
  - `runtime/triaevum_module` rooted filesystem implementation/headers
  - `runtime/three_ds_recomp` OpenGL/3DS renderer runtime (Vulkan/NRI and
    optional upscaler/effect sources disabled)
  - required `tools/oot3d` PICA frontend/planning/shader-generator sources
  - vendored OpenGL renderer dependencies (`imgui`, `monocypher`, `prism`,
    `stb`, `threadpool`) with `PROVENANCE.json`

## Not included

The Nebby Rust launcher/UI, recompilation manager, Android/Switch frontends,
mods, title manifests, prebuilt libraries, game dumps, saves, shaders packs and
game-derived artifacts are intentionally excluded. Retail game data remains
external to this repository.

## 3D field pipeline integration

`pc/src/pica_scene.cpp` now consumes the frontend from the PC application:
`FieldSceneProcess` (entered from the title menu) builds a procedural 3D field
and encodes real PICA command lists (framebuffer, TEV stages, vertex loaders,
vertex program/swizzles/uniforms, draw trigger) submitted through
`moon_triaevum_submit_pica`, then clears the target and presents with a PICA
display transfer. This exercises the title-neutral TriAevum decoder, shader
generator, draw-plan bridge and OpenGL backend without title assets. The
`moon_triaevum_clear_target` export was added to the frontend for per-frame
render-target clears.

## Licensing

- Nebby bridge/adapter material: MIT (see `Nebby_LICENSE.txt`).
- TriAevum runtime material: GPL-3.0-or-later with component notices; see
  `third_party/triaevum/LICENSE`, `LICENSE_SCOPE.md`,
  `THIRD_PARTY_NOTICES.md` and `LICENSES/`. Azahar-derived shader code remains
  GPL-2.0-or-later. All notices must remain with source/binary distributions.
- The decompilation's ARM matching build is unaffected and remains separate
  from this native PC bridge.
