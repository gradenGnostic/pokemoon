// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00175d20(uint32_t* out, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7);
extern "C" uint32_t* Auto_00175e58(uint32_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7) __asm__("Auto_00175e58");
extern "C" uint32_t* Auto_00175e58(uint32_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7) {
uint32_t local[2];
FUN_00175d20(local, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
arg0[0] = local[0];
arg0[1] = local[1];
return arg0;
}
