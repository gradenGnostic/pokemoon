// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00301170(const uint8_t* arg0);
extern int32_t FUN_003bb42c(uint32_t* arg0, const uint8_t* arg1, uint32_t arg2);
extern int32_t FUN_003b46c4(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern "C" bool Auto_003b48a4(uint32_t* arg0, const uint8_t* arg1) __asm__("Auto_003b48a4");
extern "C" bool Auto_003b48a4(uint32_t* arg0, const uint8_t* arg1) {
uint32_t year;
uint32_t month;
uint32_t day;
uint32_t hour;
uint32_t minute;
uint32_t second;
if (FUN_00301170(arg1) != 0x13) return false;
if (arg1[4] != 0x3a) return false;
if (arg1[7] != 0x3a) return false;
if (arg1[10] != 0x20) return false;
if (arg1[13] != 0x3a) return false;
if (arg1[16] != 0x3a) return false;
if (FUN_003bb42c(&year, arg1, 4) == 0) return false;
if (FUN_003bb42c(&month, arg1 + 5, 2) == 0) return false;
if (FUN_003bb42c(&day, arg1 + 8, 2) == 0) return false;
if (FUN_003bb42c(&hour, arg1 + 11, 2) == 0) return false;
if (FUN_003bb42c(&minute, arg1 + 14, 2) == 0) return false;
if (FUN_003bb42c(&second, arg1 + 17, 2) == 0) return false;
if (FUN_003b46c4(arg0, year, month, day, hour, minute, second) == 0) return false;
return true;
}
