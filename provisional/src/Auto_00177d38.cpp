// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00177d38(uint16_t* arg0) __asm__("Auto_00177d38");
extern "C" void Auto_00177d38(uint16_t* arg0) {
uint16_t* p = arg0;
p[0] = 0x28;
p[1] = 0x24;
p[2] = 0x28;
p[3] = 0x91;
p[4] = 0x91;
p[5] = 0x91;
((uint8_t*)p)[0x0c] = 0;
p[7] = 0x8d;
*(float*)((uint8_t*)p + 0x18) = *(float*)(uintptr_t)0x00177D90;
*(float*)((uint8_t*)p + 0x1c) = *(float*)(uintptr_t)0x00177D90;
*(float*)((uint8_t*)p + 0x20) = *(float*)(uintptr_t)0x00177D90;
*(float*)((uint8_t*)p + 0x10) = *(float*)(uintptr_t)0x00177D94;
*(float*)((uint8_t*)p + 0x14) = *(float*)(uintptr_t)0x00177D98;
}
