// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00497524(void*, void*);
void FUN_00413290(void*, void*, void*, void*, int32_t, float);
void FUN_0033fcc0(void*, void*);
extern "C" void Auto_004131ec(void* arg0, void* arg1, void* arg2, int32_t arg3, float arg4, void* arg5) __asm__("Auto_004131ec");
extern "C" void Auto_004131ec(void* arg0, void* arg1, void* arg2, int32_t arg3, float arg4, void* arg5) {
void* r5 = arg0;
void* r7 = arg1;
int32_t r4 = arg3;
float s16 = arg4;
void* r8 = arg2;
void* r6 = arg5;
void* base = *(void**)((uint8_t*)r5 + 0xc);
int32_t idx = r4 - 1;
void* slotptr = (uint8_t*)base + idx * 4;
uint32_t r2 = *(uint32_t*)slotptr;
if (r2 == 0) {
    int32_t ok = FUN_00497524(r6, slotptr);
    if (ok != 0) {
        uint8_t frame[0x80];
        FUN_00413290(frame + 0x44, r5, r7, r8, r4, s16);
        uint32_t* src = (uint32_t*)(frame + 0x44);
        uint32_t* dst = (uint32_t*)(frame + 8);
        for (int i = 0; i < 8; ++i) dst[i] = src[i];
        src = (uint32_t*)(frame + 0x64);
        dst = (uint32_t*)(frame + 0x28);
        for (int i = 0; i < 7; ++i) dst[i] = src[i];
        FUN_0033fcc0(r6, frame + 8);
    }
}
}
