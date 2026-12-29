// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_005808ac(void*, float);
extern "C" void Auto_0035fac0(float arg0, void* arg1, void* arg2) __asm__("Auto_0035fac0");
extern "C" void Auto_0035fac0(float arg0, void* arg1, void* arg2) {
float s0 = FUN_005808ac(arg1, arg0);
uint16_t u = *(uint16_t*)((uint8_t*)arg1 + 0x26);
float s3 = *(float*)((uint8_t*)arg1 + 0x40);
float s5 = *(float*)((uint8_t*)arg1 + 0x3c);
float s4 = (float)u;
s0 = s0 - s4;
s3 = s3 + s0 * s5;
float s2 = *(float*)((uint8_t*)arg1 + 0x2c);
s2 = s2 + s0 * s3;
float s1 = *(float*)((uint8_t*)arg1 + 0x28);
s1 = s1 + s0 * s2;
*(float*)arg2 = s1;
}
