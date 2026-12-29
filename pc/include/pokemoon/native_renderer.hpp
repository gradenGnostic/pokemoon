#ifndef POKEMOON_PC_NATIVE_RENDERER_HPP
#define POKEMOON_PC_NATIVE_RENDERER_HPP

#include <cstddef>
#include <cstdint>

namespace Platform {

// C++ facade over the TriAevum PICA OpenGL frontend shared library built from
// Nebby's Moon renderer bridge.  A current OpenGL 4.3 context must be active
// before attach(); the host supplies the swap/present callback.
class NativeRenderer {
public:
    using ReadCallback = bool (*)(void*, std::uint32_t, std::uint8_t*, std::size_t);

    NativeRenderer() = default;
    ~NativeRenderer();
    NativeRenderer(const NativeRenderer&) = delete;
    NativeRenderer& operator=(const NativeRenderer&) = delete;

    bool attach(int width, int height, bool (*swap)());
    void detach();
    bool attached() const { return attached_; }
    bool host_running() const;

    void set_input(std::uint32_t buttons, float x, float y,
                   std::int32_t touch_x = 0, std::int32_t touch_y = 0,
                   std::uint32_t touch_down = 0);
    bool clear_target(std::uint32_t color_physical_address);
    bool submit_pica(std::uint32_t command_list_address,
                     const std::uint8_t* bytes, std::uint32_t size,
                     void* memory, ReadCallback read);
    bool display_transfer(std::uint32_t input, std::uint32_t output,
                          std::uint32_t input_size, std::uint32_t output_size,
                          std::uint32_t flags,
                          void* memory = nullptr, ReadCallback read = nullptr);
    static const char* last_error();
    static std::uint64_t resolved_draws();
    static std::uint64_t rejected_draws();
    static std::uint64_t frames_presented();
    static std::uint32_t toggle_screen();

private:
    bool attached_ = false;
};

} // namespace Platform

#endif
