// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003d88c8(uint8_t*, int32_t, uint8_t, uint32_t, uint32_t, uint32_t, float, int32_t, float, int32_t);
extern "C" void Auto_003d80d8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_003d80d8");
extern "C" void Auto_003d80d8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
float f5 = *(float*)(void*)&arg4;
float f6 = *(float*)(void*)&arg5;
FUN_003d88c8(arg0, 1, arg0[0xb58], arg1, arg2, arg3, f5, -1, f6, 0);
}
