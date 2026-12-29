// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_3552f0(void*);
extern "C" void Auto_00310cb0(void* arg0) __asm__("_ZN3app4util7G2DUtil19DeleteMessageWindowEv");
extern "C" void Auto_00310cb0(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x34);
if (p != (void*)0) {
    sub_3552f0(p);
    p = *(void**)((uint8_t*)arg0 + 0x34);
    if (p != (void*)0) {
        void* vt = *(void**)p;
        ((void(*)(void*))((void**)vt)[1])(p);
        *(void**)((uint8_t*)arg0 + 0x34) = (void*)0;
    }
}
}
