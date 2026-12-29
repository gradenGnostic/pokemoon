// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002302d8(void*);
extern void* DAT_00219b30;
extern "C" void Auto_00219af4(void* arg0) __asm__("Auto_00219af4");
extern "C" void Auto_00219af4(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x3c);
*(void**)arg0 = DAT_00219b30;
if (p != 0) {
    void** vt = *(void***)p;
    ((void(*)(void*))vt[1])(p);
    *(void**)((uint8_t*)arg0 + 0x3c) = 0;
}
FUN_002302d8(arg0);
}
