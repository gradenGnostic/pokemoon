// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0035f20c(void*);
extern void FUN_004098bc(void*);
extern void FUN_001082c4(uintptr_t, uint32_t);
extern uintptr_t DAT_00409750;
extern "C" void Auto_00409600(void* arg0) __asm__("Auto_00409600");
extern "C" void Auto_00409600(void* arg0) {
uint8_t* const self = (uint8_t*)arg0;

void* p = *(void**)(self + 0x18);
if (p != 0) {
    FUN_0035f20c(*(void**)((uint8_t*)p + 0x4c4));
}

p = *(void**)(self + 0x1c);
if (p != 0) {
    FUN_0035f20c(*(void**)((uint8_t*)p + 0x68));
}

p = *(void**)(self + 0x20);
if (p != 0) {
    FUN_0035f20c(*(void**)((uint8_t*)p + 0x24));
}

p = *(void**)(self + 0x24);
if (p != 0) {
    FUN_0035f20c(*(void**)((uint8_t*)p + 0x840));
}

p = *(void**)(self + 0x28);
if (p != 0) {
    FUN_0035f20c(*(void**)((uint8_t*)p + 0x820));
}

while (*(void**)(self + 0x1c) != 0 ||
       *(void**)(self + 0x18) != 0 ||
       *(uint8_t*)(self + 0x454) != 0 ||
       *(void**)(self + 0x20) != 0 ||
       *(void**)(self + 0x24) != 0 ||
       *(void**)(self + 0x28) != 0) {
    FUN_004098bc(arg0);
    FUN_001082c4(DAT_00409750, 0);
}

p = *(void**)(self + 0x18);
if (p != 0) {
    void (**vtable)(void*) = *(void (***)(void*))p;
    vtable[1](p);
    *(void**)(self + 0x18) = 0;
}

p = *(void**)(self + 0x1c);
if (p != 0) {
    void (**vtable)(void*) = *(void (***)(void*))p;
    vtable[1](p);
    *(void**)(self + 0x1c) = 0;
}

p = *(void**)(self + 0x20);
if (p != 0) {
    void (**vtable)(void*) = *(void (***)(void*))p;
    vtable[1](p);
    *(void**)(self + 0x20) = 0;
}

p = *(void**)(self + 0x24);
if (p != 0) {
    void (**vtable)(void*) = *(void (***)(void*))p;
    vtable[1](p);
    *(void**)(self + 0x24) = 0;
}

p = *(void**)(self + 0x28);
if (p != 0) {
    void (**vtable)(void*) = *(void (***)(void*))p;
    vtable[1](p);
    *(void**)(self + 0x28) = 0;
}
}
