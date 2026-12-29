// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001fdf70(uint8_t* p0, uint32_t* p1, uint32_t* p2, uint32_t* p3, uint32_t p4);
extern "C" uint32_t Auto_00218bf4(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00218bf4");
extern "C" uint32_t Auto_00218bf4(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4) {
uint32_t v3 = arg3;
return FUN_001fdf70(arg0 + 0x18, arg1, arg2, &v3, arg4);
}
