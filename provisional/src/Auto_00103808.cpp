// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_00103838[];
uint32_t FUN_00301890(void* arg0, void* arg1, void* arg2);
extern "C" uint32_t Auto_00103808(void* arg0, void* arg1) __asm__("Auto_00103808");
extern "C" uint32_t Auto_00103808(void* arg0, void* arg1) {
uint32_t tmp0;
uint32_t tmp1;
uint32_t l0;
uint32_t cb;
l0 = *(uint32_t*)arg1;
cb = *(uint32_t*)((uint8_t*)(uintptr_t)l0 + 0x18);
if (cb != 0) {
    return FUN_00301890(arg0, (void*)(uintptr_t)cb, (void*)&tmp0);
}
return FUN_00301890(arg0, (void*)g_00103838, (void*)&tmp1);
}
