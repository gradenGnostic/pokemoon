// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x1461a0(void*, void*);
extern "C" uint32_t Auto_00147de4(void* arg0, int32_t arg1) __asm__("Auto_00147de4");
extern "C" uint32_t Auto_00147de4(void* arg0, int32_t arg1) {
if (arg0 == 0) return 0;
void* r4 = arg0;
void* r5 = *(void**)((uint8_t*)r4 + 4);
void* r0 = *(void**)r4;
if (r0 != 0) {
    void* r1 = *(void**)((uint8_t*)r4 + 0xc);
    if (r1 != 0) {
        void* f = *(void**)((uint8_t*)r0 + 4);
        if (f != 0) ((void(*)(void*))f)(r4);
        void* a = *(void**)((uint8_t*)r4 + 0xc);
        FUN_0x1461a0(a, r5);
    }
}
if (*(uint32_t*)((uint8_t*)r4 + 0x10) & 1) {
    FUN_0x1461a0(r4, r5);
}
return 0;
}
