// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003a6140(uint8_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3, float arg4, float arg5, float arg6, float arg7, float arg8) __asm__("Auto_003a6140");
extern "C" void Auto_003a6140(uint8_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3, float arg4, float arg5, float arg6, float arg7, float arg8) {
*(float*)(arg0 + 12) = arg4;
*(float*)(arg0 + 16) = arg5;
*(float*)(arg0 + 20) = arg6;
*(int32_t*)(arg0 + 32) = arg2;
*(int32_t*)(arg0 + 68) = arg3;
*(float*)(arg0 + 72) = arg7;
*(float*)(arg0 + 76) = arg8;
*(uint8_t*)(arg0 + 4) = (uint8_t)arg1;
*(int32_t*)(arg0 + 8) = 0;
*(int32_t*)(*(uint8_t**)arg0 + 0xE0) = 1;
}
