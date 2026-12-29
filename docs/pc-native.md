# Native PC build (`make pc`)

The default `make` target still builds the matched Nintendo 3DS `code.bin`.
The independent native PC target shares the reconstructed portable logic and
now also builds the minimal Nebby/TriAevum runtime pieces needed by a native
Moon port:

- **Renderer:** TriAevum's PICA command decoder, draw-plan bridge, shader
  generators and `GfxRenderingAPIOGL` backend exposed through
  `libmoon_triaevum_frontend.so`.
- **File manager:** TriAevum's rooted CTR filesystem backend exposed through
  Nebby's C ABI in `libctr_native_filesystem.so`.
- **Host facade:** `Platform::NativeFileManager` and
  `Platform::NativeRenderer` in `pc/include/pokemoon/`.

These pieces were extracted from Nebby's
`nebby-pokemon-moon-switch` branch at commit
`0eb9526be9312e3e5def922447932212898fcad0`; see `pc/native/README.md` and
`third_party/triaevum/LICENSE_SCOPE.md` for provenance and licensing.

## Build

Host packages required (Debian/Ubuntu names):

```sh
sudo apt install build-essential cmake libsdl2-dev libgl-dev \
  libzip-dev zlib1g-dev nlohmann-json3-dev libtinyxml2-dev \
  libspdlog-dev libfmt-dev libx11-dev
# optional, only for the fresh-profile language selector:
sudo apt install libsdl2-ttf-dev
```

On a minimal server without root access or development packages, fetch the
needed Debian development packages into the ignored `.tools/pcroot` prefix:

```sh
make pc-deps            # optional: apt-get download + extract locally
make pc                 # configure + build full PC target and native bridge
make pc-native          # build pokemoon-pc + renderer/filesystem libraries only
make pc-test            # build and run PC + native bridge ctest suite
make pc-clean           # remove build/pc
```

Overrides:

```sh
make pc PC_BUILD_DIR=build/pc-release PC_JOBS=4 \
  PC_CMAKE_ARGS='-DPOKEMOON_ENABLE_NATIVE_BRIDGE=ON'
```

If dependencies are unpacked in a private prefix (as used on this server),
pass `-DCMAKE_PREFIX_PATH=/path/to/prefix` in `PC_CMAKE_ARGS` and include the
prefix library directory in `LD_LIBRARY_PATH` at run time.

## Runtime options

`build/pc/pokemoon-pc` keeps the existing headless/portable behavior and gains:

```sh
--native-save-root <dir>       # initialize rooted CTR save filesystem
--native-content-image <file>  # optional read-only content image mapping
```

The renderer frontend exports the Nebby-compatible host/PICA ABI:
`moon_triaevum_attach/detach`, `moon_triaevum_clear_target`,
`moon_triaevum_submit_pica`, `moon_triaevum_display_transfer`,
`moon_triaevum_memory_fill`, `pokemon3ds_host_window_running`,
`pokemon3ds_host_shutdown`, `moon_single_screen_input`,
`moon_single_screen_press_edges` and `moon_triaevum_input`.
`Platform::NativeRenderer` wraps these for the PC runtime. The platform now
requests an OpenGL 4.3 compatibility context (falling back to 3.3/2.1 for the
2D UI), attaches TriAevum with a swap callback, and uses the same context for
both the 2D title UI and the PICA renderer.

## Reconstructed 3D field scene

`pokemoon-pc` now has a playable first 3D scene path:

- `Application` queues `FieldSceneProcess` when the title menu entry is
  confirmed with A.
- `PicaFieldScene` (`pc/include/pokemoon/pica_scene.hpp`,
  `pc/src/pica_scene.cpp`) procedurally builds a field with sky, checkerboard
  terrain, path, pond, trees, rocks, a controllable player character, jump
  physics and a collectible beacon.
- Each frame it encodes a PICA register command list (framebuffer/z-buffer,
  TEV pass-through stages, vertex attribute loaders, generated PICA vertex
  shader/swizzles/uniform matrix, draw trigger), submits it through TriAevum's
  PICA frontend and `GfxRenderingAPIOGL` backend, clears the render target and
  scans out via a PICA display transfer.
- Controls in the field: Up/Down move, Left/Right turn, A jump, B exit.
- The geometry and colors are original procedural data; no retail 3D assets,
  ROMFS files or title-derived shaders are required. This is a reconstructed
  portable field demo and does not claim full retail overworld/battle content.

The native PC bridge is optional at CMake level:
`-DPOKEMOON_ENABLE_NATIVE_BRIDGE=OFF` builds the lightweight PC core with
no-op native fallback stubs; it compiles and completes the headless title
smoke run, while the 3D field reports the renderer as unavailable.

## Verification targets

The native bridge adds these CTest cases:

- `ctr_native_filesystem_persistence` — direct C ABI rooted filesystem
  persistence, resize, rename, remove, traversal/symlink confinement and
  format recovery.
- `native_filesystem_wrapper` — `Platform::NativeFileManager` C++ facade.
- `moon_renderer_lifecycle` — TriAevum renderer runtime host lifecycle.
- `triaevum_frontend_abi` — Moon host/PICA ABI smoke test without a GPU
  context.
- `field_scene_pica_render` — end-to-end offscreen (`SDL_VIDEODRIVER=offscreen`)
  application test: confirms title A transitions to the 3D field, TriAevum
  accepts draws with zero rejects, presents frames, the front buffer contains
  a populated multi-color 3D image, movement input changes the rendered scene,
  and B exits cleanly.

The existing PC tests (`native_bootstrap`, `game_manager_lifecycle`,
`scheduler_lifecycle`, `title_native_input_transition`, `title_retail_resource_decode`,
`startup_language_profile`, `title_process_120_frames`, etc.) remain in the same
CTest suite. The full suite is now 12 tests.
