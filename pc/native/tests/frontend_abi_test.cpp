#include <cassert>
#include <cstdint>
#include <cstring>
#include <iostream>

extern "C" {
std::uint32_t pokemon3ds_host_window_running();
std::uint32_t pokemon3ds_host_shutdown();
const char* moon_triaevum_bridge_error();
std::uint64_t moon_triaevum_submit_pica(std::uint32_t, const std::uint8_t*, std::uint32_t, void*, bool (*)(void*, std::uint32_t, std::uint8_t*, std::size_t));
bool moon_triaevum_display_transfer(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*, bool (*)(void*, std::uint32_t, std::uint8_t*, std::size_t));
void moon_triaevum_memory_fill(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
std::uint64_t moon_triaevum_resolved_draws();
std::uint64_t moon_triaevum_frames_presented();
}

int main() {
    assert(pokemon3ds_host_window_running() == 0);
    assert(pokemon3ds_host_shutdown() == 1);
    assert(moon_triaevum_bridge_error() != nullptr);
    const std::uint32_t word = 0;
    assert(moon_triaevum_submit_pica(0, reinterpret_cast<const std::uint8_t*>(&word), 4, nullptr, nullptr) == UINT64_MAX);
    assert(!moon_triaevum_display_transfer(0, 0, 0, 0, 0, nullptr, nullptr));
    moon_triaevum_memory_fill(0, 0, 0, 0);
    assert(moon_triaevum_resolved_draws() == 0);
    assert(moon_triaevum_frames_presented() == 0);
    std::cout << "PASS TriAevum frontend host/PICA ABI smoke\n";
}
