// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00244664(void*);
void FUN_005927a4(void*, void*, uint32_t, void*);
extern void* g_001c6238;
void FUN_00241f4c(void*, void*);
void* FUN_001a5290(void*);
void FUN_001e919c(void*, void*);
void FUN_001a5340(void*);
void FUN_00244658(void*, uint32_t, uint32_t);
extern "C" void Auto_001c615c(void* arg0) __asm__("Auto_001c615c");
extern "C" void Auto_001c615c(void* arg0) {
void* r4 = arg0;
FUN_00244664(r4);
*(uint32_t*)((uint8_t*)r4 + 0x34) = 0;
*(uint32_t*)((uint8_t*)r4 + 0x48) = 0;
uint32_t sp24 = 0;
void** f38 = (void**)((uint8_t*)r4 + 0x38);
void** f3c = (void**)((uint8_t*)r4 + 0x3c);
void* ip = *f38;
void* r1 = *f3c;
if (ip != r1) {
    uintptr_t diff = (uintptr_t)r1 - (uintptr_t)ip;
    diff &= ~(uintptr_t)3;
    r1 = (void*)((uintptr_t)r1 - diff);
    *f3c = r1;
}
r1 = *f38;
FUN_005927a4(f38, r1, 6, &sp24);
*(uint8_t*)((uint8_t*)r4 + 0x44) = 1;
void* e = *(void**)((uint8_t*)r4 + 0x50);
void* b = *(void**)((uint8_t*)r4 + 0x4c);
if (b != e) {
    uintptr_t diff = (uintptr_t)e - (uintptr_t)b;
    e = (void*)((uintptr_t)e - diff);
    *(void**)((uint8_t*)r4 + 0x50) = e;
}
*(uint32_t*)((uint8_t*)r4 + 0x58) = 0;
*(uint8_t*)((uint8_t*)r4 + 0x5c) = 0x64;
void* gval = g_001c6238;
FUN_00241f4c((uint8_t*)r4 + 0x98, gval);
void* r5 = (uint8_t*)r4 + 0x70;
uint8_t sp[0x28];
void* t = FUN_001a5290(sp);
FUN_001e919c(r5, t);
FUN_001a5340(sp);
*(uint32_t*)((uint8_t*)r4 + 0x48) = 0;
FUN_00244658(r4, 0x60, 0);
*(uint32_t*)((uint8_t*)r4 + 0xa8) = 0;
}
