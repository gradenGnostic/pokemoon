// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002fee98(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_00100d44(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00100d44");
extern "C" uint32_t Auto_00100d44(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) {
return FUN_002fee98(arg0, arg1, (int32_t)((uint32_t)arg2 << 1), arg3);
}
