// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0030f158;
extern "C" void* sub_0x30181c(void*);
extern "C" void Auto_0030f110(void* arg0) __asm__("Auto_0030f110");
extern "C" void Auto_0030f110(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(void**)self = DAT_0030f158;
void* p = *(void**)(self + 0x80);
if (p) {
    void* vtbl = *(void**)p;
    void* fn = *(void**)((uint8_t*)vtbl + 4);
    ((void(*)(void*))fn)(p);
    *(void**)(self + 0x80) = 0;
}
return (void)sub_0x30181c(self);
}
