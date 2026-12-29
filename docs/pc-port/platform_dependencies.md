# Platform dependencies

The matched 3DS build remains the primary target. The native PC target now has
an optional Nebby/TriAevum bridge built by `make pc` (see `docs/pc-native.md`)
and the existing portable reconstructed core.

| Category | Current PC status | Evidence policy |
|---|---|---|
| Filesystem | Rooted CTR filesystem bridge imported from TriAevum/Nebby; available via `Platform::NativeFileManager` and `libctr_native_filesystem.so` | Save root/bridge behavior covered by `ctr_native_filesystem_tests`; retail content remains external |
| Graphics | TriAevum PICA OpenGL renderer and Moon ABI imported as `libmoon_triaevum_frontend.so`; existing 2D SDL2/OpenGL path remains separate | Renderer lifecycle test plus host ABI wrapper; GPU draw verification requires an OpenGL 4.3 host |
| Threads | Inventory pending | Existing reconstructed scheduler/process manager portable boundary |
| Synchronization | Inventory pending | Tag mutex, event, semaphore, and critical-section calls |
| Input | Existing SDL keyboard/controller path; native frontend exposes host input ABI for the recompiled runtime | Keep input translation at host boundary |
| Audio | Not integrated in PC bridge | Excluded from the minimal renderer/filesystem extraction |
| Networking | Not integrated | Tag SOC, NEX, local wireless, and HTTP calls for later work |
| Camera | Not integrated | Tag camera service and QR capture calls |
| 3DS services | Native GSP/services source remains in Nebby; not extracted beyond renderer/filesystem | Keep platform-specific service wrappers outside portable game logic |
| Memory allocation | Partially identified | Runtime allocator and operator wrappers are classified as `RUNTIME` |

`analysis/functions.csv` supplies the initial `SDK`, `GFL2`, `RUNTIME`, `GAME`,
and `UNKNOWN` function-family tags. These lexical tags are scheduling aids and
must be confirmed from calls and raw ARM before they become port requirements.
