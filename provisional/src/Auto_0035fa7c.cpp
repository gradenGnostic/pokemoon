// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_0058022c(void*);
extern "C" void Auto_0035fa7c(void* arg0, void* arg1, void* arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_0035fa7c");
extern "C" void Auto_0035fa7c(void* arg0, void* arg1, void* arg2, uint32_t arg3, int32_t arg4) {
float s0 = FUN_0058022c(arg0);
uint16_t u = *(uint16_t*)((uint8_t*)arg0 + 0x26);
float s3 = *(float*)((uint8_t*)arg0 + 0x40);
float s5 = *(float*)((uint8_t*)arg0 + 0x3c);
float s1 = *(float*)((uint8_t*)arg0 + 0x28);
float s2 = *(float*)((uint8_t*)arg0 + 0x2c);
float s4 = (float)(uint32_t)u;
s0 = s0 - s4;
s3 = s3 + s0 * s5;
s2 = s2 + s0 * s3;
s1 = s1 + s0 * s2;
*(float*)arg1 = s1;
}
