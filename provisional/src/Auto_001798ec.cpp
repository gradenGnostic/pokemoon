// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00179950;
void* FUN_001c9270(void*);
void FUN_0017a54c(void*);
extern "C" void Auto_001798ec(void* arg0) __asm__("Auto_001798ec");
extern "C" void Auto_001798ec(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* g = DAT_00179950;
void* p = *(void**)(self + 0xc);
*(void**)self = g;
if (p != 0) {
    void* v = *(void**)p;
    void* f = *(void**)((uint8_t*)v + 4);
    ((void(*)(void*))f)(p);
    *(void**)(self + 0xc) = 0;
}
void* q = *(void**)(self + 0x10);
if (q != 0) {
    void* v = *(void**)q;
    void* f = *(void**)((uint8_t*)v + 4);
    ((void(*)(void*))f)(q);
    *(void**)(self + 0x10) = 0;
}
FUN_0017a54c(FUN_001c9270(arg0));
}
