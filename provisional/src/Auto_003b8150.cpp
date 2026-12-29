// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003ba18c(uint16_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_00100d0c(uint16_t* arg0, const uint16_t* arg1);
uint32_t FUN_004a1744(uint32_t arg0, uint16_t* arg1, uint32_t arg2);
uint32_t FUN_004a1570(uint32_t arg0, uint16_t* arg1, uint32_t arg2);
uint32_t FUN_004a180c(uint32_t arg0, uint16_t* arg1, uint32_t arg2);
extern const uint16_t* PTR_003b81e8;
extern uint16_t DAT_003b81ec[];
extern "C" int32_t Auto_003b8150(uint16_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_003b8150");
extern "C" int32_t Auto_003b8150(uint16_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint32_t n = FUN_003ba18c(arg0, arg1, arg2, arg4);
FUN_00100d0c(arg0 + n, PTR_003b81e8);
n = n + 1;
uint32_t m = FUN_004a1744(arg3, arg0 + n, arg1 - n);
n = n + m;
FUN_00100d0c(arg0 + n, DAT_003b81ec);
uint32_t n2 = n + 1;
uint32_t rem = arg1 - n2;
uint32_t r = FUN_004a1570(arg3, arg0 + n2, rem);
arg0[n2 + r] = 0x2e;
uint32_t n3 = r + 1;
uint32_t r2 = FUN_004a180c(arg3, arg0 + n2 + n3, rem - n3);
return (int32_t)(r2 + n3 + n2);
}
