// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_0048b8f4(uint8_t* arg0) __asm__("Auto_0048b8f4");
extern "C" float Auto_0048b8f4(uint8_t* arg0) {
uint32_t flags = *reinterpret_cast<uint32_t*>(arg0 + 4); uint32_t count = 0; bool bit3 = false; for (uint32_t i = 0; i < 4; ++i) { if (flags & (1u << i)) { ++count; if (i == 3) bit3 = true; } } if (bit3 && count != 0) return *reinterpret_cast<float*>(arg0 + 4 + count * 4); return *reinterpret_cast<const float*>(static_cast<uintptr_t>(0x0048B964));
}
