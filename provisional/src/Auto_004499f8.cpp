// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t I_00449AA8;
extern float F_00449AAC;
extern float F_00449AB0;
void FUN_0304c04(void*, int32_t, int32_t, int32_t, int32_t);
void FUN_03043f0(void*, int32_t, int32_t, int32_t);
void FUN_0301b9c(void*, float, float, float, float);
extern "C" void Auto_004499f8(void* arg0, void* arg1) __asm__("Auto_004499f8");
extern "C" void Auto_004499f8(void* arg0, void* arg1) {
void* o = *(void**)((uint8_t*)arg0 + 0xd4);
void* r6 = *(void**)((uint8_t*)o + 0x88);
FUN_0304c04(r6, 2, 1, 0, 1);
FUN_03043f0(r6, I_00449AA8, -1, -1);
float s2in = *(float*)((uint8_t*)arg1 + 0x20);
uint32_t i1 = *(uint32_t*)((uint8_t*)arg1 + 0x10);
float s1in = *(float*)((uint8_t*)arg1 + 0x28);
float c0 = F_00449AAC;
float s4 = *(float*)((uint8_t*)arg1 + 0x24);
float c1 = F_00449AB0;
void* p = *(void**)((uint8_t*)arg0 + 0xd8);
float s0q = *(float*)((uint8_t*)*(void**)((uint8_t*)p + 8) + 0x20);
float s2 = s2in + s0q;
float s0 = s4 * c1;
uint32_t i0 = *(uint32_t*)((uint8_t*)arg1 + 0x14);
uint32_t m = (i1 < i0) ? i1 : i0;
float mf = (float)m;
float s2f = s2 + s1in * c0;
float s3f = s2f - s1in * mf;
float s1f = s4 + s0;
FUN_0301b9c(r6, s0, s1f, s2f, s3f);
}
