// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0034f2a8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0034f2a8");
extern "C" void Auto_0034f2a8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
*(uint32_t*)(uintptr_t)0x0034f310 = *(uint32_t*)(uintptr_t)0x0034f310 + 1;
uint32_t* selected = (uint32_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x0034f314;
if (!selected) {
    selected = (uint32_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x0034f318;
    if (!selected) {
        selected = (uint32_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x0034f31c;
    }
}
uint32_t* vt = (uint32_t*)(uintptr_t)*(uint32_t*)selected;
((void(*)(uint32_t*, uint32_t))((uintptr_t)vt[2]))(selected, arg0);
}
