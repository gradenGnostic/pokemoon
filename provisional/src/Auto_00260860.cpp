// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00260880(uint32_t arg0, int32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" uint32_t Auto_00260860(uint32_t arg0, int32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00260860");
extern "C" uint32_t Auto_00260860(uint32_t arg0, int32_t arg1, uint32_t arg2, int32_t arg3) {
return FUN_00260880(arg0, arg1, arg2, arg3, 0, 0);
}
