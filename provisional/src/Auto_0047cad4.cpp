// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g0;
extern "C" uint32_t Auto_0047cad4(void* arg0, void* arg1) __asm__("Auto_0047cad4");
extern "C" uint32_t Auto_0047cad4(void* arg0, void* arg1) {
void* r4 = arg0;
void* r5 = (uint8_t*)r4 + 0x105c;
void* v = *(void**)r5;
((void(*)(void*))((void**)v)[2])(r5);
uint32_t sp0 = 0;
void* r0 = *(void**)r4;
void* meth = *(void**)((uint8_t*)r0 + 0x44);
((void(*)(void*,void*))meth)(&sp0, r4);
uint32_t val = sp0;
if ((int32_t)val < 0) {
    void* v2 = *(void**)r5;
    ((void(*)(void*))((void**)v2)[3])(r5);
    return 0;
}
void* base = g0;
*(void**)arg1 = *(void**)((uint8_t*)base + (uintptr_t)r4);
void* v3 = *(void**)r5;
((void(*)(void*))((void**)v3)[3])(r5);
return 1;
}
