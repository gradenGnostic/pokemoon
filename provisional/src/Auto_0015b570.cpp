// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0015b920(uint8_t *arg0, uint8_t *arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t FUN_0015affc(uint32_t arg0);
extern uint32_t FUN_0033d900(uint32_t arg0, void *arg1, uint32_t arg2, uint8_t *arg3, uint32_t arg4, uint32_t arg5);
extern void FUN_003e6be8(uint32_t arg0);
extern "C" uint32_t Auto_0015b570(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0015b570");
extern "C" uint32_t Auto_0015b570(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
FUN_0015b920(arg0, arg0 + 0x10, arg2, arg3);
uint32_t v = arg4;
if (v == 0) {
    v = arg2;
    v = FUN_0015affc(v);
}
uint32_t r = FUN_0033d900(*(uint32_t *)arg0, arg1, 0xf, arg0 + 0x10, v, 0);
if (r != 0) {
    FUN_003e6be8(2);
    *(arg0 + 0x42c) = 1;
}
return r;
}
