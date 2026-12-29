// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(uint32_t);
void FUN_002301e0(void*);
extern "C" void Auto_0014ea3c(uint32_t arg0, uint32_t* arg1) __asm__("Auto_0014ea3c");
extern "C" void Auto_0014ea3c(uint32_t arg0, uint32_t* arg1) {
void* r5;
void* t;
void* r4;
void (**vt)(void*);

r5 = (void*)(uintptr_t)arg1[0];
t = FUN_00232050(arg0);
if (t != 0) {
    t = *(void**)((uint8_t*)t + 0xC);
}
r4 = (uint8_t*)t + 0x50;
vt = *(void (***)(void*))r4;
vt[2](r4);
if (*(uint8_t*)((uint8_t*)r5 + 0x22) == 2) {
    FUN_002301e0(r5);
}
vt = *(void (***)(void*))r4;
vt[3](r4);
}
