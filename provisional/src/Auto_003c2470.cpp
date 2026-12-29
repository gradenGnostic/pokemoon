// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00354314(void*);
void FUN_003be6cc(void*, int32_t, int32_t, int32_t, int32_t, float);
extern "C" void Auto_003c2470(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, float arg4) __asm__("Auto_003c2470");
extern "C" void Auto_003c2470(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, float arg4) {
int32_t ax = arg1;
int32_t sign = 0;
if (arg1 < 0) {
    sign = 1;
    ax = -arg1;
}
FUN_00354314(arg0);
FUN_003be6cc(arg0, ax, sign, arg2, arg3, arg4);
}
