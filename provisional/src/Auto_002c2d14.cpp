// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_literal_002C2D38;
extern const uint32_t g_literal_002C2D3C;
extern "C" void Auto_002c2d14(uint8_t* arg0) __asm__("Auto_002c2d14");
extern "C" void Auto_002c2d14(uint8_t* arg0) {
uintptr_t p = (uintptr_t)arg0;
*(uint32_t *)(p + 0x10u) = 0u;
*(uint32_t *)(p + 0x14u) = g_literal_002C2D38;
*(uint32_t *)(p + 0x18u) = g_literal_002C2D3C;
*(uint8_t *)(p + 0x1cu) = 0u;
*(uint8_t *)(p + 0x1du) = 0u;
}
