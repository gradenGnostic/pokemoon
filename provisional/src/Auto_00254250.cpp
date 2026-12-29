// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001c9e38(void*);
extern "C" void Auto_00254250(void* arg0) __asm__("Auto_00254250");
extern "C" void Auto_00254250(void* arg0) {
*(uint32_t*)arg0 = *(uint32_t*)(uintptr_t)0x0025428C;
void* p = *(void**)((uint8_t*)arg0 + 0x68);
if (p) {
    void** vt = *(void***)p;
    void (*dtor)(void*) = (void (*)(void*))vt[1];
    dtor(p);
}
*(void**)((uint8_t*)arg0 + 0x68) = 0;
FUN_001c9e38(arg0);
}
