// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0016921c(void*);
extern "C" int32_t* Auto_003bbe9c(int32_t* arg0) __asm__("Auto_003bbe9c");
extern "C" int32_t* Auto_003bbe9c(int32_t* arg0) {
void* base = (void*)arg0;
void* first = *(void**)base;
if (first != 0) {
    if (*(uint8_t*)((uint8_t*)base + 4)) {
        void* r0x = *(void**)((uint8_t*)base + 0x10);
        FUN_0016921c(r0x);
        *(void**)((uint8_t*)base + 0x10) = 0;
        *(uint8_t*)((uint8_t*)base + 4) = 0;
    }
    void* r1 = *(void**)((uint8_t*)base + 0x14);
    if (r1 != 0) {
        void* inner = *(void**)first;
        void* vtable = *(void**)inner;
        void* method = ((void**)vtable)[1];
        ((void (*)(void*, void*))method)(inner, r1);
        *(void**)((uint8_t*)base + 0x14) = 0;
    }
    *(void**)((uint8_t*)base + 0x20) = 0;
    *(void**)base = 0;
}
void* r0y = *(void**)((uint8_t*)base + 0x10);
void* r5 = (void*)((uint8_t*)base + 0xc);
FUN_0016921c(r0y);
*(void**)((uint8_t*)r5 + 4) = 0;
return arg0;
}
