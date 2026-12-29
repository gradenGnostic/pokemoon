// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001fd27c(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4, uint32_t* arg5);
extern "C" uint32_t Auto_004ae1ec(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_004ae1ec");
extern "C" uint32_t Auto_004ae1ec(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4) {
return FUN_001fd27c(arg0 + 8, arg1, arg2, arg3, arg4, (uint32_t *)(&arg4 + 2));
}
