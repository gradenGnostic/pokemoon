// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00310e2c(void* arg0) __asm__("_ZN3app4util7G2DUtil20DeleteAppLytAccessorEv");
extern "C" void Auto_00310e2c(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x3c);
if (p != (void*)0) {
    void* vt = *(void**)p;
    ((void(*)(void*))((void**)vt)[1])(p);
    *(void**)((uint8_t*)arg0 + 0x3c) = (void*)0;
}
}
