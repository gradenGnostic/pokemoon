// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_01fcdfc(uint8_t*, void*, void*, int32_t, float, float);
extern "C" void Auto_0021947c(uint8_t* arg0, void* arg1, void* arg2, int32_t arg3, float arg4, float arg5) __asm__("Auto_0021947c");
extern "C" void Auto_0021947c(uint8_t* arg0, void* arg1, void* arg2, int32_t arg3, float arg4, float arg5) {
FUN_01fcdfc(arg0 + 0x18, arg1, arg2, arg3, arg4, arg5);
}
