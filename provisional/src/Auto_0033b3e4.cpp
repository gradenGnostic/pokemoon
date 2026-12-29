// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0033B47C;
void* FUN_0016bad8(void* arg0);
uint32_t FUN_0033ad70(void* arg0);
void FUN_0010820c(uint32_t arg0);
void FUN_00169534(void* arg0);
void* FUN_0030181c(void* arg0);
extern "C" void* Auto_0033b3e4(void* arg0) __asm__("Auto_0033b3e4");
extern "C" void* Auto_0033b3e4(void* arg0) {
uint8_t* s = (uint8_t*)arg0;
*(uint32_t*)s = g_0033B47C;
if (*(uint8_t*)(s + 0x2d) != 0) {
    *(uint32_t*)(s + 0x28) = (uint32_t)(uintptr_t)FUN_0016bad8((void*)(s + 0x0c));
    *(uint8_t*)(s + 0x2c) = (uint8_t)FUN_0033ad70((void*)(s + 0x28));
    *(uint8_t*)(s + 0x2d) = 0;
}
uint32_t v = *(uint32_t*)(s + 0x0c);
if ((v & ~1u) != 0) {
    if ((v & 1u) != 0) { FUN_0010820c(v); }
    v = *(uint32_t*)(s + 0x0c);
    FUN_00169534((void*)(uintptr_t)(v & ~1u));
    *(uint32_t*)(s + 0x0c) = 0;
}
*(uint32_t*)(s + 0x20) = 0;
v = *(uint32_t*)(s + 0x0c);
if ((v & ~1u) != 0) {
    if ((v & 1u) != 0) { FUN_0010820c(v); }
    v = *(uint32_t*)(s + 0x0c);
    FUN_00169534((void*)(uintptr_t)(v & ~1u));
    *(uint32_t*)(s + 0x0c) = 0;
}
return FUN_0030181c((void*)s);
}
