// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00190d74(void*);
void* FUN_00241414(void*);
void* FUN_00236f84(void*);
void* FUN_001e8360(void*);
void FUN_001b9ee8(void*);
extern "C" void Auto_005545e8(uint32_t* arg0) __asm__("Auto_005545e8");
extern "C" void Auto_005545e8(uint32_t* arg0) {
uint8_t* base = (uint8_t*)arg0;
void* r0 = *(void**)(base + 0x40C);
*(uint32_t*)base = *(const uint32_t*)(uintptr_t)0x005546A8ULL;
if (r0 != 0) {
    void* vtbl = *(void**)r0;
    ((void (*)(void*))*(void**)((uint8_t*)vtbl + 4))(r0);
}
uint8_t* r6 = base + 0x3FC;
uint8_t* r4 = *(uint8_t**)r6;
uint8_t* r5 = *(uint8_t**)(r6 + 4);
if (r4 != r5) {
    do {
        void* vtbl = *(void**)r4;
        ((void (*)(void*))*(void**)vtbl)(r4);
        r4 += 0x20;
    } while (r4 != r5);
}
r0 = *(void**)r6;
FUN_00190d74(r0);
r0 = (void*)(r6 - 0x1C);
r0 = FUN_00241414(r0);
r6 = (uint8_t*)r0 - 0x2D0;
r4 = *(uint8_t**)r6;
r5 = *(uint8_t**)(r6 + 4);
if (r4 != r5) {
    do {
        void* vtbl = *(void**)r4;
        ((void (*)(void*))*(void**)vtbl)(r4);
        r4 += 0x18;
    } while (r4 != r5);
}
r0 = *(void**)r6;
FUN_00190d74(r0);
r0 = (void*)(r6 - 0x10);
r0 = FUN_00236f84(r0);
r0 = (void*)((uint8_t*)r0 - 0x80);
r0 = FUN_001e8360(r0);
FUN_001b9ee8((void*)((uint8_t*)r0 - 0x80));
}
