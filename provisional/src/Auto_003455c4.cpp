// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_00346a18(uint32_t*);
extern "C" void Auto_003455c4(uint32_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003455c4");
extern "C" void Auto_003455c4(uint32_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t* r0 = FUN_00346a18(arg0);
uint32_t c = *(const uint32_t*)(uintptr_t)0x3455F4;
float s = *(const float*)(uintptr_t)0x3455F8;
r0[0] = c;
r0[1] = arg1;
r0[2] = arg2;
*(float*)((uint8_t*)r0 + 0xc) = s;
*(float*)((uint8_t*)r0 + 0x10) = s;
*(float*)((uint8_t*)r0 + 0x14) = s;
*(float*)((uint8_t*)r0 + 0x18) = s;
}
