// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_00324c9c(void*);
extern "C" void Auto_004b2ff8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004b2ff8");
extern "C" void Auto_004b2ff8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)arg0 - 8;
uint32_t L0 = *(const uint32_t*)(uintptr_t)0x004B3060;
*(uint32_t*)base = L0;
*(uint32_t*)(base + 8) = L0 + 0x20;
uint32_t* p = *(uint32_t**)(base + 0x20);
if (p != 0) {
    void** vt = *(void***)p;
    ((void(*)(void*, void*))vt[3])(p, (void*)base);
}
*(uint32_t*)(base + 0x20) = 0;
fn_00324c9c((void*)base);
}
