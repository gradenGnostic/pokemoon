#include "pokemoon/native_renderer.hpp"

extern "C" {
bool moon_triaevum_attach(int width, int height, bool (*swap)());
void moon_triaevum_detach();
std::uint32_t pokemon3ds_host_window_running();
std::uint32_t pokemon3ds_host_shutdown();
void moon_triaevum_input(std::uint32_t buttons, float x, float y,
                         std::int32_t touch_x, std::int32_t touch_y,
                         std::uint32_t touch_down);
const char* moon_triaevum_bridge_error();
std::uint64_t moon_triaevum_resolved_draws();
std::uint64_t moon_triaevum_rejected_draws();
std::uint64_t moon_triaevum_frames_presented();
std::uint32_t moon_triaevum_toggle_screen();
bool moon_triaevum_clear_target(std::uint32_t color_physical_address);
std::uint64_t moon_triaevum_submit_pica(std::uint32_t address,
                                        const std::uint8_t* bytes,
                                        std::uint32_t size, void* memory,
                                        bool (*read)(void*, std::uint32_t,
                                                     std::uint8_t*,
                                                     std::size_t));
bool moon_triaevum_display_transfer(std::uint32_t input, std::uint32_t output,
                                    std::uint32_t input_size,
                                    std::uint32_t output_size,
                                    std::uint32_t flags, void* memory,
                                    bool (*read)(void*, std::uint32_t,
                                                 std::uint8_t*,
                                                 std::size_t));
}

namespace Platform {

NativeRenderer::~NativeRenderer() {
    detach();
}

bool NativeRenderer::attach(int width, int height, bool (*swap)()) {
    detach();
    attached_ = moon_triaevum_attach(width, height, swap);
    return attached_;
}

void NativeRenderer::detach() {
    if (attached_) {
        moon_triaevum_detach();
        attached_ = false;
    }
}

bool NativeRenderer::host_running() const {
    return pokemon3ds_host_window_running() != 0;
}

void NativeRenderer::set_input(std::uint32_t buttons, float x, float y,
                               std::int32_t touch_x, std::int32_t touch_y,
                               std::uint32_t touch_down) {
    moon_triaevum_input(buttons, x, y, touch_x, touch_y, touch_down);
}

bool NativeRenderer::clear_target(std::uint32_t color_physical_address) {
    return attached_ && moon_triaevum_clear_target(color_physical_address);
}

bool NativeRenderer::submit_pica(std::uint32_t command_list_address,
                                 const std::uint8_t* bytes, std::uint32_t size,
                                 void* memory, ReadCallback read) {
    return attached_ &&
           moon_triaevum_submit_pica(command_list_address, bytes, size,
                                     memory, read) != UINT64_MAX;
}

bool NativeRenderer::display_transfer(std::uint32_t input, std::uint32_t output,
                                      std::uint32_t input_size,
                                      std::uint32_t output_size,
                                      std::uint32_t flags, void* memory,
                                      ReadCallback read) {
    return attached_ &&
           moon_triaevum_display_transfer(input, output, input_size, output_size,
                                          flags, memory, read);
}

const char* NativeRenderer::last_error() {
    return moon_triaevum_bridge_error();
}

std::uint64_t NativeRenderer::resolved_draws() {
    return moon_triaevum_resolved_draws();
}

std::uint64_t NativeRenderer::rejected_draws() {
    return moon_triaevum_rejected_draws();
}

std::uint64_t NativeRenderer::frames_presented() {
    return moon_triaevum_frames_presented();
}

std::uint32_t NativeRenderer::toggle_screen() {
    return moon_triaevum_toggle_screen();
}

} // namespace Platform
