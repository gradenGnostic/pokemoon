cmake_minimum_required(VERSION 3.20)
# PC native bridge: TriAevum PICA renderer frontend and the rooted CTR
# filesystem manager extracted from Nebby's Moon native runtime.
get_filename_component(POKEMOON_ROOT "${CMAKE_CURRENT_SOURCE_DIR}/../.." ABSOLUTE)
set(TRIAEVUM_ROOT "${POKEMOON_ROOT}/third_party/triaevum")
set(TRIAEVUM_RUNTIME "${TRIAEVUM_ROOT}/runtime/three_ds_recomp")
set(TRIAEVUM_VENDOR "${TRIAEVUM_ROOT}/third_party")

# --- Rooted CTR filesystem manager (Nebby native-filesystem bridge) ---
add_library(ctr_native_filesystem SHARED
    filesystem/ctr_native_filesystem.cpp
    "${TRIAEVUM_ROOT}/runtime/triaevum_module/src/rooted_filesystem_backend.cpp"
)
set_target_properties(ctr_native_filesystem PROPERTIES
    CXX_STANDARD 20
    CXX_STANDARD_REQUIRED ON
    PREFIX ""
    LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
)
target_include_directories(ctr_native_filesystem PRIVATE
    "${TRIAEVUM_ROOT}/runtime/triaevum_module/include"
)
target_compile_options(ctr_native_filesystem PRIVATE -Wall -Wextra -Werror)
if(WIN32)
    set_target_properties(ctr_native_filesystem PROPERTIES WINDOWS_EXPORT_ALL_SYMBOLS ON)
    target_compile_definitions(ctr_native_filesystem PRIVATE NOMINMAX WIN32_LEAN_AND_MEAN)
endif()

# --- TriAevum OpenGL/PICA renderer runtime ---
# This is a curated source subset of TriAevum's title-neutral three_ds_recomp
# runtime.  Vulkan/NRI are disabled for the portable PC build; the backend is
# the same GfxRenderingAPIOGL PICA renderer used by TriAevum's OpenGL ports.
set(THREE_DS_RECOMP_ENABLE_VULKAN OFF CACHE BOOL "Vulkan disabled for PC OpenGL build" FORCE)
set(THREE_DS_RECOMP_ENABLE_NRI OFF CACHE BOOL "NRI disabled for PC OpenGL build" FORCE)
set(THREE_DS_RECOMP_ENABLE_CACAO OFF CACHE BOOL "No optional effects" FORCE)
set(THREE_DS_RECOMP_ENABLE_SSSR OFF CACHE BOOL "No optional effects" FORCE)
set(THREE_DS_RECOMP_ENABLE_NRI_UPSCALER_SDKS OFF CACHE BOOL "No upscaler SDKs" FORCE)
set(THREE_DS_RECOMP_ENABLE_D3D12_NGX_PROVIDER OFF CACHE BOOL "Vulkan only" FORCE)
set(THREE_DS_RECOMP_ENABLE_DX11 OFF CACHE BOOL "OpenGL backend only" FORCE)
set(ENABLE_SCRIPTING OFF CACHE BOOL "No TCC scripting" FORCE)
set(INCLUDE_MPQ_SUPPORT OFF CACHE BOOL "No StormLib" FORCE)
set(THREE_DS_RECOMP_BUILD_TESTS OFF CACHE BOOL "No upstream test suite" FORCE)
set(USE_OPENGLES OFF CACHE BOOL "Desktop OpenGL" FORCE)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)

# Use the vendored dependency snapshots instead of network FetchContent.
set(FETCHCONTENT_SOURCE_DIR_IMGUI "${TRIAEVUM_VENDOR}/imgui" CACHE PATH "" FORCE)
set(FETCHCONTENT_SOURCE_DIR_THREADPOOL "${TRIAEVUM_VENDOR}/threadpool" CACHE PATH "" FORCE)
set(FETCHCONTENT_SOURCE_DIR_PRISM "${TRIAEVUM_VENDOR}/prism" CACHE PATH "" FORCE)
set(FETCHCONTENT_SOURCE_DIR_MONOCYPHER "${TRIAEVUM_VENDOR}/monocypher" CACHE PATH "" FORCE)
set(THREE_DS_RECOMP_STB_SOURCE_DIR "${TRIAEVUM_VENDOR}/stb" CACHE PATH "" FORCE)

add_subdirectory("${TRIAEVUM_RUNTIME}" three_ds_recomp_runtime)

set(TRIAEVUM_OOT3D "${TRIAEVUM_ROOT}/tools/oot3d")
set(PICA "${TRIAEVUM_OOT3D}/native_pica_frontend")
set(NATIVE "${TRIAEVUM_OOT3D}/native_game_runtime")
set(CTR "${TRIAEVUM_OOT3D}/source_native_runtime")
set(MOON_ADAPTER "${CMAKE_CURRENT_SOURCE_DIR}/moon_adapter")

add_library(moon_triaevum_frontend SHARED
    renderer/moon_gl_frontend.cpp
    "${MOON_ADAPTER}/moon_pica_draw_submission.cpp"
    "${PICA}/oot3d_native_pica_draw_state.cpp"
    "${NATIVE}/oot3d_native_pica_submission.cpp"
    "${CTR}/oot3d_ctr_pica_backend.cpp"
    "${PICA}/oot3d_native_pica_frontend.cpp"
    "${PICA}/oot3d_native_pica_fragment_lighting_gen.cpp"
    "${PICA}/oot3d_native_pica_fragment_shader_gen.cpp"
    "${PICA}/oot3d_native_pica_proctex.cpp"
    "${PICA}/oot3d_native_pica_program_descriptor.cpp"
    "${PICA}/oot3d_native_pica_shader_gen.cpp"
    "${PICA}/oot3d_native_pica_transfer.cpp"
    "${NATIVE}/oot3d_native_pica_vulkan_plan.cpp"
    "${TRIAEVUM_OOT3D}/third_party/azahar_pica/video_core/shader/generator/glsl_shader_decompiler.cpp"
)
set_target_properties(moon_triaevum_frontend PROPERTIES
    CXX_STANDARD 20
    CXX_STANDARD_REQUIRED ON
    PREFIX ""
    LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
)
target_include_directories(moon_triaevum_frontend PRIVATE
    "${MOON_ADAPTER}"
    "${PICA}" "${NATIVE}" "${CTR}"
    "${TRIAEVUM_RUNTIME}/include"
    "${TRIAEVUM_OOT3D}/native_a32_runtime/upstream"
    "${TRIAEVUM_OOT3D}/third_party/azahar_pica"
)
target_compile_definitions(moon_triaevum_frontend PRIVATE
    CONTROLLERBUTTONS_T=uint32_t
    ENABLE_OPENGL
)
target_compile_options(moon_triaevum_frontend PRIVATE -ffunction-sections -fdata-sections)
set_source_files_properties(
    "${NATIVE}/oot3d_native_pica_submission.cpp"
    "${NATIVE}/oot3d_native_pica_vulkan_plan.cpp"
    "${PICA}/oot3d_native_pica_transfer.cpp"
    PROPERTIES COMPILE_OPTIONS "-fvisibility=hidden"
)
if(NOT WIN32)
    target_link_options(moon_triaevum_frontend PRIVATE -Wl,--gc-sections)
endif()
target_link_libraries(moon_triaevum_frontend PRIVATE
    three_ds_recomp_runtime
    SDL2::SDL2
    OpenGL::GL
)

# --- Native bridge tests ---
add_executable(ctr_native_filesystem_tests tests/filesystem_persistence.cpp)
set_target_properties(ctr_native_filesystem_tests PROPERTIES CXX_STANDARD 20 CXX_STANDARD_REQUIRED ON)
target_include_directories(ctr_native_filesystem_tests PRIVATE
    "${TRIAEVUM_ROOT}/runtime/triaevum_module/include"
)
target_link_libraries(ctr_native_filesystem_tests PRIVATE ctr_native_filesystem)
target_compile_options(ctr_native_filesystem_tests PRIVATE -UNDEBUG)
if(BUILD_TESTING)
    add_test(NAME ctr_native_filesystem_persistence COMMAND ctr_native_filesystem_tests)
endif()

add_executable(moon_renderer_lifecycle_tests tests/renderer_lifecycle.cpp)
set_target_properties(moon_renderer_lifecycle_tests PROPERTIES CXX_STANDARD 20 CXX_STANDARD_REQUIRED ON)
target_include_directories(moon_renderer_lifecycle_tests PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/moon_adapter"
    "${TRIAEVUM_RUNTIME}/include"
)
target_link_libraries(moon_renderer_lifecycle_tests PRIVATE three_ds_recomp_runtime SDL2::SDL2)
if(BUILD_TESTING)
    add_test(NAME moon_renderer_lifecycle COMMAND moon_renderer_lifecycle_tests)
endif()

add_executable(native_filesystem_wrapper_test tests/filesystem_wrapper_test.cpp
    "${POKEMOON_ROOT}/pc/src/native_filesystem.cpp")
set_target_properties(native_filesystem_wrapper_test PROPERTIES CXX_STANDARD 17 CXX_STANDARD_REQUIRED ON)
target_include_directories(native_filesystem_wrapper_test PRIVATE "${POKEMOON_ROOT}/pc/include")
target_link_libraries(native_filesystem_wrapper_test PRIVATE ctr_native_filesystem)
target_compile_options(native_filesystem_wrapper_test PRIVATE -UNDEBUG)
if(BUILD_TESTING)
    add_test(NAME native_filesystem_wrapper COMMAND native_filesystem_wrapper_test)
endif()

add_executable(triaevum_frontend_abi_test tests/frontend_abi_test.cpp)
set_target_properties(triaevum_frontend_abi_test PROPERTIES CXX_STANDARD 17 CXX_STANDARD_REQUIRED ON)
target_link_libraries(triaevum_frontend_abi_test PRIVATE moon_triaevum_frontend)
target_compile_options(triaevum_frontend_abi_test PRIVATE -UNDEBUG)
if(BUILD_TESTING)
    add_test(NAME triaevum_frontend_abi COMMAND triaevum_frontend_abi_test)
endif()
