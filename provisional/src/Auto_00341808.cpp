// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(void* arg0);
uint32_t FUN_00301170(const uint8_t* arg0);
void FUN_00301b1c(uint8_t* arg0, const uint8_t* arg1);
extern "C" void Auto_00341808(uint32_t* arg0, uint32_t* arg1, uint8_t* arg2, uint32_t arg3, uint32_t arg4, const uint8_t* arg5, uint32_t arg6, const uint8_t* arg7, const uint8_t* arg8) __asm__("Auto_00341808");
extern "C" void Auto_00341808(uint32_t* arg0, uint32_t* arg1, uint8_t* arg2, uint32_t arg3, uint32_t arg4, const uint8_t* arg5, uint32_t arg6, const uint8_t* arg7, const uint8_t* arg8) {
uint32_t local[4];
FUN_00341cd4((void*)local);
uint32_t len3 = FUN_00301170(arg8);
uint32_t total = arg4 + arg6 + len3;
if (total < arg3) {
uint32_t off = 0;
*arg1 = total;
if (arg5 != 0) { FUN_00301b1c(arg2, arg5); off = arg4; }
if (arg7 != 0) { FUN_00301b1c(arg2 + off, arg7); off = off + arg6; }
FUN_00301b1c(arg2 + off, arg8);
arg2[*arg1] = 0;
uint32_t n = *arg1;
if (n != 0) { uint8_t* p = arg2; do { if (*p == 0x5c) *p = 0x2f; p++; n--; } while (n != 0); }
} else {
local[0] = local[0] | 8u;
}
arg0[0] = local[0];
arg0[1] = local[1];
}
