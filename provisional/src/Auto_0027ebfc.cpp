// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0027ec18(uint8_t* arg0);
extern "C" uint32_t Auto_0027ebfc(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0027ebfc");
extern "C" uint32_t Auto_0027ebfc(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t r = FUN_0027ec18(arg0);
*(uint32_t*)(arg0 + 8) = arg1;
*(uint32_t*)(arg0 + 12) = arg2;
return r;
}
