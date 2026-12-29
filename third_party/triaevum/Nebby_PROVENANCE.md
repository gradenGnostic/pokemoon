# TriAevum / Nebby native runtime subset provenance

Source copied from the `GrandDiJay/Nebby` Gitea repository
(local Gitea mirror `GrandDiJay/Nebby`; internal URL omitted from the public tree), branch
`nebby-pokemon-moon-switch`, commit
`0eb9526be9312e3e5def922447932212898fcad0` (2026-11-15), specifically:

- `workspace/tools/external/triaevum/runtime/three_ds_recomp` (OpenGL-capable
  source subset; the Vulkan-only `pica_temporal_fragment_binaries.h` is omitted)
- `workspace/tools/external/triaevum/runtime/triaevum_module` headers and
  `src/rooted_filesystem_backend.cpp`
- `workspace/tools/external/triaevum/tools/oot3d/{native_pica_frontend,native_game_runtime,source_native_runtime,native_a32_runtime/upstream,third_party/azahar_pica}`
- `workspace/tools/external/triaevum/{LICENSE,LICENSE_SCOPE.md,THIRD_PARTY_NOTICES.md,LICENSES}`
- `workspace/static-recomp-work/native-renderer/vendor/{imgui,monocypher,prism,stb,threadpool,PROVENANCE.json}`

The Nebby bridge files (`pc/native/filesystem/ctr_native_filesystem.cpp`,
`pc/native/moon_adapter/moon_pica_draw_submission.cpp`) and the adapted
`pc/native/renderer/moon_gl_frontend.cpp` come from the same Nebby commit;
Nebby is MIT licensed (see `pc/native/Nebby_LICENSE.txt`). TriAevum-derived
material is GPL-3.0-or-later with component notices retained. No prebuilt
libraries, game dumps, saves, title modules or generated game artifacts were
copied. Vulkan/NRI/upscaler SDK source and Android/Switch frontends are not
included because the PC build uses the OpenGL PICA backend.
