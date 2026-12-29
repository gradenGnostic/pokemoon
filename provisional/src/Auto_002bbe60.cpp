// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002bbe60(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2) __asm__("Auto_002bbe60");
extern "C" void Auto_002bbe60(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2) {
*reinterpret_cast<uint32_t*>(arg0 + 0x6C) = *reinterpret_cast<uint32_t*>(arg1);
arg0[0x70] = arg1[4];
*reinterpret_cast<uint32_t*>(arg0 + 0x74) = *reinterpret_cast<uint32_t*>(arg1 + 8);
float* dst = reinterpret_cast<float*>(arg0 + 0xAC);
float* src = reinterpret_cast<float*>(arg2);
for (uint32_t i = 0u; i < 6u; ++i) dst[i] = src[i];
arg0[0xA0] = 1u;
uint8_t* r = reinterpret_cast<uint8_t*>((uintptr_t)reinterpret_cast<uint32_t(*)(float*)>((uintptr_t)0x002b97dc)(dst));
reinterpret_cast<uint32_t(*)(uint8_t*, uint8_t*)>((uintptr_t)0x002b9e30)(r, arg0 + 0x50);
arg0[0xA2] = 1u;
}
