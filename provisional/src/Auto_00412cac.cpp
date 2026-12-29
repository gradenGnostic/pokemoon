// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00361838(void*);
void FUN_00358090(void*);
extern "C" void Auto_00412cac(void* arg0) __asm__("Auto_00412cac");
extern "C" void Auto_00412cac(void* arg0) {
uint8_t* a = (uint8_t*)arg0;
void** vt = *(void***)a;
reinterpret_cast<void(*)(void*)>(vt[2])(arg0);
void* p = *(void**)(a + 0x14);
if (p != 0) {
    void** vt2 = *(void***)p;
    reinterpret_cast<void(*)(void*)>(vt2[1])(p);
    *(void**)(a + 0x14) = 0;
}
FUN_00361838(a + 0x18);
void* r0 = *(void**)(a + 8);
if (r0 != 0) {
    void* r0b = *(void**)(a + 4);
    if (r0b != 0) {
        FUN_00358090(r0b);
        *(void**)(a + 4) = 0;
    }
} else {
    *(void**)(a + 4) = 0;
}
}
