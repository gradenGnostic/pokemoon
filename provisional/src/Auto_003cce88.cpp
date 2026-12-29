// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_003cce88(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12) __asm__("Auto_003cce88");
extern "C" uint8_t* Auto_003cce88(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12) {
*(uint32_t *)arg0 = arg1;
*(uint32_t *)(arg0 + 4) = arg2;
*(uint32_t *)(arg0 + 8) = arg3;
*(uint32_t *)(arg0 + 0xc) = arg4;
*(uint32_t *)(arg0 + 0x10) = arg5;
*(uint32_t *)(arg0 + 0x14) = arg6;
*(uint32_t *)(arg0 + 0x18) = arg7;
*(uint32_t *)(arg0 + 0x1c) = arg8;
*(uint32_t *)(arg0 + 0x20) = arg9;
*(uint32_t *)(arg0 + 0x24) = arg10;
*(uint32_t *)(arg0 + 0x28) = arg11;
*(uint32_t *)(arg0 + 0x2c) = arg12;
return arg0;
}
