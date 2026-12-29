// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00201358(uintptr_t arg0, int32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t arg4);
extern "C" uint32_t Auto_004adea0(uint32_t arg0, int32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_004adea0");
extern "C" uint32_t Auto_004adea0(uint32_t arg0, int32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint32_t v2 = arg2;
uint32_t v3 = arg3;
return FUN_00201358(arg0 + 8, arg1, &v2, &v3, arg4);
}
