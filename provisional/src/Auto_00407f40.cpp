// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0040879c(void*, uint32_t, uint32_t, uint32_t*, float);
extern "C" void Auto_00407f40(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3, float arg4) __asm__("Auto_00407f40");
extern "C" void Auto_00407f40(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3, float arg4) {
void* r4 = arg0;
uint32_t r5 = arg1;
uint32_t r6 = arg2;
uint32_t* r7 = arg3;
float s16 = arg4;
uint8_t local[8];
*(float*)local = s16;
*(void**)(local + 4) = (void*)((uint8_t*)r4 + 0x5780);
f_0040879c(local + 4, r5, r6, r7, s16);
*(uint32_t*)((uint8_t*)r4 + 0x591C) = 0;
}
