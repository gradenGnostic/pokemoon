// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003a61bc(uint8_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3, float arg4, float arg5, float arg6, float arg7) __asm__("Auto_003a61bc");
extern "C" void Auto_003a61bc(uint8_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3, float arg4, float arg5, float arg6, float arg7) {
*(int32_t*)(arg0 + 20) = arg2;
*(int32_t*)(arg0 + 24) = arg3;
*(float*)(arg0 + 28) = arg5;
*(float*)(arg0 + 32) = arg4;
*(float*)(arg0 + 36) = arg6;
*(float*)(arg0 + 40) = arg7;
*(uint8_t*)(arg0 + 4) = (uint8_t)arg1;
*(int32_t*)(arg0 + 8) = 0;
*(int32_t*)(*(uint8_t**)arg0 + 0xE0) = 1;
}
