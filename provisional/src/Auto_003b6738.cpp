// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int64_t FUN_003b72dc(int32_t,uint16_t*,int32_t);
extern int32_t FUN_003aef54(int32_t,int32_t,uint16_t*,int32_t,float,float,float);
extern "C" bool Auto_003b6738(int32_t arg0, int32_t arg1, uint16_t* arg2, int32_t arg3, float arg4, float arg5, float arg6) __asm__("Auto_003b6738");
extern "C" bool Auto_003b6738(int32_t arg0, int32_t arg1, uint16_t* arg2, int32_t arg3, float arg4, float arg5, float arg6) {
uint32_t r2 = *(uint32_t*)((uintptr_t)arg0 + 0x30);
int64_t h = FUN_003b72dc(arg1, (uint16_t*)arg2, 0);
if (r2 < h) return 0;
return FUN_003aef54(arg0, arg1, (uint16_t*)arg2, arg3, arg4, arg5, arg6) != 0;
}
