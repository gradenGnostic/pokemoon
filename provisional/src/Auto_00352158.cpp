// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003521a0(void* arg0, void* arg1, void* arg2, void* arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11);
extern "C" uint32_t Auto_00352158(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9) __asm__("Auto_00352158");
extern "C" uint32_t Auto_00352158(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9) {
uint8_t* l_p = *(uint8_t**)arg0;
return FUN_003521a0(arg0, *(void**)(l_p + 4), *(void**)(l_p + 8), arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9);
}
