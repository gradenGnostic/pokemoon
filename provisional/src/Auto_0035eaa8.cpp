// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_0035eaa8(uint32_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, float arg5, float arg6, float arg7, float arg8) __asm__("Auto_0035eaa8");
extern "C" uint32_t* Auto_0035eaa8(uint32_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, float arg5, float arg6, float arg7, float arg8) {
(void)arg1; (void)arg2; (void)arg3; (void)arg4; uint32_t __slot[2] = {0u, 0u}; ((void(*)(void*, float, float, float, float)) (uintptr_t)0x00175D20)((void*)__slot, arg5, arg6, arg7, arg8); arg0[0] = __slot[0]; arg0[1] = __slot[1]; return arg0;
}
