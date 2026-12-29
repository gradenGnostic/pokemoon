// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00341cd4(void* arg0);
extern uint8_t FUN_0034176c(const void* arg0, const void* arg1);
extern "C" void Auto_00496a7c(uint32_t* arg0, const void* arg1, uint8_t* arg2, const void* arg3) __asm__("Auto_00496a7c");
extern "C" void Auto_00496a7c(uint32_t* arg0, const void* arg1, uint8_t* arg2, const void* arg3) {
uint32_t tmp[2] = {0u, 0u};
const void* p;
FUN_00341cd4(tmp);
arg2[0] = 0u;
if (((const uint8_t*)arg1)[0x11] == 0u) {
    tmp[0] |= 0x400u;
} else {
    p = (const void*)(uintptr_t)(*(const uint32_t*)((const uint8_t*)arg1 + 8));
    if (p == 0) {
        tmp[0] |= 0x40000u;
    } else {
        arg2[0] = FUN_0034176c(p, arg3);
    }
}
arg0[0] = tmp[0];
arg0[1] = tmp[1];
}
