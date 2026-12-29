// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00364154(void* arg0, int32_t arg1, void* arg2) __asm__("Auto_00364154");
extern "C" void Auto_00364154(void* arg0, int32_t arg1, void* arg2) {
uint8_t* base = (uint8_t*)(uintptr_t)*(const uint32_t*)((const uint8_t*)arg0 + 0x34);
uint8_t* dst = base + (uintptr_t)(uint32_t)arg1 * 0x330U;
const uint32_t* src32 = (const uint32_t*)arg2;
uint32_t* dst32 = (uint32_t*)dst;
for (uint32_t i = 0; i < 6; ++i) dst32[i] = src32[i];
const float* srcf = (const float*)((const uint8_t*)arg2 + 0x18);
float* dstf = (float*)(dst + 0x18);
for (uint32_t i = 0; i < 4; ++i) dstf[i] = srcf[i];
}
