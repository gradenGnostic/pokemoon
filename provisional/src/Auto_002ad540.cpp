// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00109174(void*);
void FUN_002ad150(void*, void*, void*, float, float, float, float, float, float);
float sqrtf(float);
extern "C" void Auto_002ad540(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5) __asm__("Auto_002ad540");
extern "C" void Auto_002ad540(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5) {
(void)arg2;
void* r8 = arg0;
void* r5 = arg1;
void* r4 = arg3;
void* r6 = arg4;
void* r7 = arg5;
uint8_t sp[16];
FUN_00109174(sp);
float s0 = *(float*)sp;
uint8_t* r3 = sp + 4;
r4 = (uint8_t*)r4 + 4;
s0 = s0 * s0;
float s1 = *(float*)r3;
float s2 = *(float*)(r3 + 4);
s0 = s0 + s1 * s1 + s2 * s2;
float s2b = *(float*)((uint8_t*)r8 + 0x20);
float s1b = sqrtf(s0);
float s0b = *(float*)((uint8_t*)r5 + 0x48);
FUN_002ad150(sp, r6, r7, s0b, s1b, s2b, *(float*)r4, *(float*)((uint8_t*)r4 + 4), *(float*)((uint8_t*)r4 + 8));
}
