// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_00346f08(uint32_t*);
extern "C" void Auto_003450ec(uint32_t* arg0, int32_t* arg1, int32_t* arg2) __asm__("Auto_003450ec");
extern "C" void Auto_003450ec(uint32_t* arg0, int32_t* arg1, int32_t* arg2) {
uint32_t* r0 = FUN_00346f08(arg0);
*r0 = *(const uint32_t*)(uintptr_t)0x345138;
const float* src = (const float*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x34513C;
uint8_t* p = (uint8_t*)r0;
*(float*)(p + 0x48) = src[0];
*(float*)(p + 0x4c) = src[1];
*(float*)(p + 0x50) = src[2];
*(uint32_t*)(p + 0x54) = 0;
*(uint32_t*)(p + 0x58) = 0;
*(uint32_t*)(p + 0x5c) = 0;
p[0x60] = 1;
p[0x54] = 0;
p[0x55] = 0;
*(uint16_t*)(p + 0x56) = 0;
*(uint16_t*)(p + 0x58) = 0;
}
