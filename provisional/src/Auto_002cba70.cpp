// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int FUN_0048cae0(void*);
void* FUN_004b4a00(uint32_t, void*, int32_t);
void* FUN_002eb808(void*, void*);
void FUN_002eb280(float, float);
void FUN_002d0fac(void*, int32_t);
extern "C" void Auto_002cba70(void* arg0, int32_t arg1) __asm__("Auto_002cba70");
extern "C" void Auto_002cba70(void* arg0, int32_t arg1) {
uint8_t* o = (uint8_t*)arg0;
void* e4 = *(void**)(o + 0xe4);
float a0 = ((float(*)(void*, int32_t))(((void***)e4)[0][3]))(e4, 0);
*(float*)(o + 0xa0) = a0;
int32_t ai = (int32_t)a0;
float f114 = *(float*)(o + 0x114);
int32_t c = *(int32_t*)(o + 0x9c);
int32_t bi = (int32_t)f114;
int32_t r = bi + c - ai;
if (r >= 0) {
    uint16_t lim = *(uint16_t*)(o + 0x9a);
    if ((int32_t)lim >= r) {
        *(int32_t*)(o + 0x9c) = r;
    }
}
int32_t idx = FUN_0048cae0(*(void**)(o + 0xe8));
const float s17 = *(const float*)(uintptr_t)0x002CBB80;
const float s1 = *(const float*)(uintptr_t)0x002CBB84;
float s16;
int32_t sp12;
if ((uint32_t)idx < 4u) {
    uint8_t* base = o + (uintptr_t)idx * 8u;
    s16 = *(float*)(base + 0xf0);
    sp12 = *(int32_t*)(base + 0xf4);
} else {
    s16 = *(float*)(o + 0x108);
    sp12 = *(int32_t*)(o + 0x10c);
}
uint8_t tmp[0x18];
*(float*)tmp = *(float*)(o + 0xa0);
*(float*)(tmp + 4) = s17;
*(int32_t*)(tmp + 8) = *(int32_t*)(o + 0xc0);
*(int32_t*)(tmp + 12) = sp12;
tmp[0x10] = 0;
*(int32_t*)(tmp + 0x14) = 0;
void* poolObj = *(void**)(o + 0x84);
void* pool = *(void**)((uint8_t*)poolObj + 4);
void* allocated = FUN_004b4a00(0xd4u, pool, 1);
if (allocated != 0) {
    allocated = FUN_002eb808(allocated, tmp);
}
float s0 = (arg1 < 0) ? -s16 : s16;
*(void**)(o + 0xec) = allocated;
FUN_002eb280(s0, s1);
*(float*)(o + 0x118) = *(float*)(o + 0xa0);
*(float*)(o + 0x11c) = s17;
*(uint8_t*)(o + 0x120) = 0;
void* e4b = *(void**)(o + 0xe4);
FUN_002d0fac(e4b, 0);
}
