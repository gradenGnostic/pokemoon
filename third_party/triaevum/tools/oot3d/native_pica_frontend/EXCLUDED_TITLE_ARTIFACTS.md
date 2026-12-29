# Excluded title-derived vertex shader artifacts

The following files were removed from the public source tree following the
independent audit because they were derived from another title's shader
binaries and are not covered by a redistribution grant in this repository:

- `oot3d_translated_vertex_programs.h` (translated OOT3D title vertex shader
  source; original SHBIN inputs were never distributed)
- `oot3d_native_vertex_binaries.h` (compiled SPIR-V title vertex shader
  artifacts)

The generic PICA renderer, GLSL shader decompiler, and runtime translation
paths remain in this tree. Code that previously required an exact translated
title shader now returns an explicit error unless authorized artifacts are
supplied locally; the default generic renderer path is unaffected.
