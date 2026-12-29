// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(uint32_t*);
extern "C" uint32_t Auto_0033c7f0(uint32_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0033c7f0");
extern "C" uint32_t Auto_0033c7f0(uint32_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t s[5];
FUN_00341cd4(s);
if (*(uint8_t*)((uint8_t*)arg1 + 0x11)) {
    uint32_t* vt = *(uint32_t**)arg1;
    ((void (*)(uint32_t*, void*, uint32_t, uint32_t))vt[6])(s + 2, arg1, arg2, arg3);
    s[0] |= s[2];
    s[1] |= s[3];
} else {
    s[0] |= 0x400u;
}
arg0[0] = s[0];
arg0[1] = s[1];
return s[0];
}
