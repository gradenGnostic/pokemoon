// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0037af20;
extern uint32_t DAT_0037af24;
extern uint32_t DAT_0037af28;
extern void* FUN_00302988(void*);
extern void FUN_002d4310(void*);
extern void FUN_00381440(void*);
extern "C" uint32_t Auto_0037aea0(void* arg0) __asm__("Auto_0037aea0");
extern "C" uint32_t Auto_0037aea0(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x44);
void* gA = (void*)(uintptr_t)DAT_0037af20;
uint32_t flags = *(uint32_t*)((uint8_t*)gA + 8);
void* r4 = *(void**)((uint8_t*)p + 0x94);
void* r5 = *(void**)((uint8_t*)r4 + 0x34);
if ((flags & 1u) == 0u) {
    void* gB = (void*)(uintptr_t)DAT_0037af24;
    void* r0 = FUN_00302988(gB);
    if (r0 != 0) {
        void* gC = (void*)(uintptr_t)DAT_0037af28;
        *(uint8_t*)((uint8_t*)gC + 0x10) = 0;
        *(uint8_t*)gC = 3;
        *(uint32_t*)((uint8_t*)gC + 4) = 0;
        *(uint32_t*)((uint8_t*)gC + 8) = 0;
        *(uint32_t*)((uint8_t*)gC + 0x0c) = 0;
    }
}
void* gC2 = (void*)(uintptr_t)DAT_0037af28;
*(uint8_t*)gC2 = 1;
FUN_002d4310(r4);
FUN_00381440(r5);
return 0u;
}
