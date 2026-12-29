// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_001678b0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern int32_t FUN_00166ed0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9);
extern uint32_t DAT_0024effc;
extern uint32_t DAT_00250000;
extern uint32_t DAT_00250004;
extern uint32_t DAT_00250008;
extern "C" uint8_t* Auto_0024ef70(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0024ef70");
extern "C" uint8_t* Auto_0024ef70(uint8_t* arg0, uint32_t arg1) {
uint32_t r7 = DAT_0024effc;
uint32_t r8 = DAT_00250000;
uint32_t res = FUN_001678b0(0, arg1, r7, r8, 0, 1, 1);
if ((int32_t)res > 0x800) {
    return (uint8_t *)(uintptr_t)DAT_00250004;
}
int32_t r = FUN_00166ed0(DAT_00250008, 0, r7, r8, 0, 1, 1, *(uint32_t *)(arg0 + 0x28), 0x800, 0);
if (r >= 0) {
    *(arg0 + 0x19) = 1;
    return (uint8_t *)0;
}
return (uint8_t *)(uintptr_t)r;
}
