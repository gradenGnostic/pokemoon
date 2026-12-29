// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00103da0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern uint32_t DAT_00103e80;
extern "C" uint32_t Auto_00103e6c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00103e6c");
extern "C" uint32_t Auto_00103e6c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
return FUN_00103da0(arg0, arg1, arg2, arg3, arg4, 0u, DAT_00103e80);
}
