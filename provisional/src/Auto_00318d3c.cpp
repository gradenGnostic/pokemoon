// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint8_t g_00318D3C[0x100];
extern const uint16_t g_00318D3C_const;
extern "C" void Auto_00318d3c() __asm__("Auto_00318d3c");
extern "C" void Auto_00318d3c() {
uint8_t* r4 = g_00318D3C;
uint32_t r5 = 0;
for (uint32_t off = 0; off <= 0x88; off += 4) *(uint32_t*)(r4 + off) = r5;
for (uint32_t i = 0; i < 0x38; ++i) r4[0x8c + i] = 0;
for (uint32_t off = 0xc4; off <= 0xf8; off += 4) *(uint32_t*)(r4 + off) = r5;
*(uint16_t*)(r4 + 0x0a) = 1;
*(uint16_t*)(r4 + 0x1c) = g_00318D3C_const;
}
