// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001fd7c4(int32_t*, int32_t*, int32_t*, int32_t*, void*, void*, int32_t, float);
extern "C" void Auto_00218bac(int32_t arg0, int32_t* arg1, int32_t* arg2, int32_t* arg3, uint32_t arg4, int32_t arg5, float arg6) __asm__("Auto_00218bac");
extern "C" void Auto_00218bac(int32_t arg0, int32_t* arg1, int32_t* arg2, int32_t* arg3, uint32_t arg4, int32_t arg5, float arg6) {
uint8_t buf[16];
buf[0] = (arg5 != 0) ? 1 : 0;
FUN_001fd7c4((int32_t*)((uint8_t*)arg0 + 0x18), arg1, arg2, arg3, &arg4, buf, arg5, arg6);
}
