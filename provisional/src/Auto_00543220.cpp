// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x0017a54c(void*);
extern "C" void Auto_00543220(void* arg0) __asm__("Auto_00543220");
extern "C" void Auto_00543220(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 4);
if (p != 0) {
    void** vt = *(void***)p;
    ((void(*)(void*))vt[1])(p);
}
FUN_0x0017a54c(arg0);
}
