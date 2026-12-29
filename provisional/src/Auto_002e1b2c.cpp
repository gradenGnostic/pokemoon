// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002E7A44(void*);
void FUN_002E62E0(void*);
void FUN_002D919C(void*);
void FUN_002E0980(void*);
extern "C" void Auto_002e1b2c(void* arg0) __asm__("Auto_002e1b2c");
extern "C" void Auto_002e1b2c(void* arg0) {
FUN_002E7A44(arg0);
uint8_t i = 0;
do {
    void* p = *(void**)((uint8_t*)arg0 + 0xb0 + (uintptr_t)i * 4);
    if (p) FUN_002E62E0(p);
    i = (uint8_t)(i + 1);
} while (i < 6);
void* a = *(void**)((uint8_t*)arg0 + 0xc8);
if (a) FUN_002D919C(a);
void* b = *(void**)((uint8_t*)arg0 + 0xd0);
if (b) FUN_002E0980(b);
void* vt = *(void**)arg0;
void* (*m)(void*) = *(void*(*)(void*))((uint8_t*)vt + 0x5c);
m(arg0);
}
