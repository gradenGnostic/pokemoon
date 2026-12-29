// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00225074;
extern uint32_t g_00225078;
void* f_002295e0(void*);
void f_00190d74(void*);
void* f_00240ba0(void*);
void* f_00236f84(void*);
extern "C" void* Auto_00224ff0(void* arg0) __asm__("Auto_00224ff0");
extern "C" void* Auto_00224ff0(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)base = g_00225074;
uint8_t* r = (uint8_t*)f_002295e0(base + 0x88);
uint8_t* r6 = r - 0x20;
uint8_t* it = (uint8_t*)(uintptr_t)*(uint32_t*)r6;
uint8_t* end = (uint8_t*)(uintptr_t)*(uint32_t*)(r6 + 4);
while (it != end) {
    void (**vt)(void*) = *(void (***)(void*))it;
    vt[0](it);
    it += 8;
}
f_00190d74(*(void**)r6);
uint8_t* r2 = (uint8_t*)f_00240ba0(r6 - 0x20);
uint8_t* r4 = r2 - 0x48;
uint8_t* t = r2 - 0x18;
*(uint32_t*)t = g_00225078;
f_00190d74(*(void**)(t + 8));
*(uint32_t*)(r4 + 0x1C) = g_00225078;
f_00190d74(*(void**)(r4 + 0x24));
void* r3 = f_00236f84(r4 + 0x14);
return (void*)((uint8_t*)r3 - 0x14);
}
