// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001ff83c(uint8_t* p0, uint32_t* p1, uint32_t* p2, uint32_t* p3, uint32_t* p4);
extern "C" uint32_t Auto_00218ea0(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_00218ea0");
extern "C" uint32_t Auto_00218ea0(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
uint32_t v2 = arg2;
uint32_t v4 = arg4;
uint32_t v6 = arg6;
return FUN_001ff83c(arg0 + 0x18, arg1, &v2, &v4, &v6);
}
