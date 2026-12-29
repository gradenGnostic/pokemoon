// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0015b920(uint8_t *arg0, uint8_t *arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t FUN_0015affc(uint32_t arg0);
extern uint32_t FUN_0033db54(uint32_t arg0, uint8_t *arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_0015b690(uint8_t *arg0, uint32_t arg1);
extern "C" uint8_t Auto_0015be48(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0015be48");
extern "C" uint8_t Auto_0015be48(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
FUN_0015b920(arg0, arg0 + 0x10, arg1, arg2);
uint32_t v = arg4;
if (v == 0) {
    v = arg1;
    v = FUN_0015affc(v);
}
uint32_t r = FUN_0033db54(*(uint32_t *)arg0, arg0 + 0x10, arg3, v);
*(arg0 + 0xe) = (uint8_t)r;
FUN_0015b690(arg0, r);
return *(arg0 + 0xe);
}
