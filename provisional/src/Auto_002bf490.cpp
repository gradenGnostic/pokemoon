// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002bf490(uint32_t arg0, int32_t arg1, float arg2) __asm__("Auto_002bf490");
extern "C" void Auto_002bf490(uint32_t arg0, int32_t arg1, float arg2) {
uint8_t* base = (uint8_t*)(uintptr_t)arg0; uint32_t i = 0; uint32_t mask = (uint32_t)arg1; while (i < *(uint32_t*)(base + 0x224) && mask != 0) { if (mask & 1) *(float*)(base + i * 36 + 0x2080) = arg2; i = i + 1; mask = mask >> 1; }
}
