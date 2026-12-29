// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00147ce0(uint32_t *arg0, uint32_t arg1, uint32_t *arg2, uint32_t arg3);
extern "C" uint32_t Auto_00147d3c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00147d3c");
extern "C" uint32_t Auto_00147d3c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t temp = 0;
uint32_t lit = *(uint32_t *)(uintptr_t)0x00147D60U;
if (FUN_00147ce0(arg0, lit, &temp, arg3) != 0) {
  return 0xFFFFFFFFU;
}
return temp;
}
