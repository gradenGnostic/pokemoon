// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00489da4(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_0048703c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0048703c");
extern "C" uint32_t Auto_0048703c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t l0;
if (FUN_00489da4(arg0, (void*)&l0, 2) != 0) {
    return l0 & 0xff;
}
return 0x40;
}
