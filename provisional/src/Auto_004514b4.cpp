// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t I_00451564;
extern float F_00451568;
extern float F_0045156C;
void FUN_0304c04(void*, int32_t, int32_t, int32_t, int32_t);
void FUN_03043f0(void*, int32_t, int32_t, int32_t);
void FUN_0301b9c(void*, float, float, float, float);
extern "C" void Auto_004514b4(void* arg0, void* arg1) __asm__("Auto_004514b4");
extern "C" void Auto_004514b4(void* arg0, void* arg1) {
void* o = *(void**)((uint8_t*)arg0 + 0xd4);
void* r6 = *(void**)((uint8_t*)o + 0x88);
FUN_0304c04(r6, 2, 1, 0, 1);
FUN_03043f0(r6, I_00451564 - 2, I_00451564 - 1, I_00451564);
float s6 = *(float*)((uint8_t*)arg1 + 0x20);
uint32_t i1 = *(uint32_t*)((uint8_t*)arg1 + 0x10);
float s4 = *(float*)((uint8_t*)arg1 + 0x28);
void* p = *(void**)((uint8_t*)arg0 + 0xd8);
float s2q = *(float*)((uint8_t*)*(void**)((uint8_t*)p + 8) + 0x20);
float c1 = F_00451568;
float s5 = *(float*)((uint8_t*)arg1 + 0x24);
float c0 = F_0045156C;
float s0 = c0 - s5 * c1;
float s2 = s6 + s2q;
uint32_t i0 = *(uint32_t*)((uint8_t*)arg1 + 0x14);
uint32_t m = (i1 < i0) ? i1 : i0;
float mf = (float)m;
float s2f = s2 + s4 * c1;
float s1f = s5 + s0;
float s3f = s2f - s4 * mf;
FUN_0301b9c(r6, s0, s1f, s2f, s3f);
}
