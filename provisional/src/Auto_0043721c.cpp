// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004b4a00(uint32_t, uint32_t*, uint32_t);
void* FUN_0031de10(uint32_t*);
uint32_t FUN_00436f74(void*, uint32_t, uint32_t, void*, uint32_t);
extern "C" uint32_t Auto_0043721c(void* arg0, uint32_t* arg1) __asm__("Auto_0043721c");
extern "C" uint32_t Auto_0043721c(void* arg0, uint32_t* arg1) {
uint32_t* sl = (uint32_t*)((uint8_t*)arg0 + 0x36604);
void* t = (void*)(uintptr_t)*sl;
uint8_t fp = *(uint8_t*)((uint8_t*)t + 0x5e5);
if (fp >= 0x20) return fp;
void* r8 = 0;
if (FUN_004b4a00(0x10, arg1, 1) != 0) r8 = FUN_0031de10(arg1);
uint32_t r5 = 0;
uint32_t r7 = 0;
for (r7 = 0; r7 < 0x20; ++r7) {
    r5 = 0;
    for (uint32_t r4 = 0; r4 < 0x1e; ++r4) {
        if (FUN_00436f74(arg0, r7, r4, r8, 1) != 0) ++r5;
    }
    if (r5 == 0) break;
}
if (r8 != 0) ((void (*)(void*))(((void**)*(void**)r8)[2]))(r8);
if (r7 < fp) return fp;
if (r7 >= 0x18) { *(uint8_t*)((uint8_t*)*sl + 0x5e5) = 0x20; return 0x20; }
if (r7 >= 0x10) { *(uint8_t*)((uint8_t*)*sl + 0x5e5) = 0x18; return 0x18; }
*(uint8_t*)((uint8_t*)*sl + 0x5e5) = 0x10;
return 0x10;
}
