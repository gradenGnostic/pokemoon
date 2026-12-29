// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00103e6c(uint32_t arg0, uint32_t arg1, uint32_t arg2, void* arg3, uint32_t arg4);
extern "C" uint32_t Auto_003019d0(uint32_t arg0, uint32_t arg1, void* arg2, uint32_t arg3) __asm__("Auto_003019d0");
extern "C" uint32_t Auto_003019d0(uint32_t arg0, uint32_t arg1, void* arg2, uint32_t arg3) {
return FUN_00103e6c(arg1, arg0, 8u, arg2, arg3);
}
