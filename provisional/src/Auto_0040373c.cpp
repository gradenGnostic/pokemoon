// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003f6430(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_00186508(uint32_t arg0);
extern "C" uint32_t Auto_0040373c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0040373c");
extern "C" uint32_t Auto_0040373c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t result = FUN_003f6430(arg0, arg1, arg2, arg3);
if (result == 0) {
    return 0;
}
return FUN_00186508(result);
}
