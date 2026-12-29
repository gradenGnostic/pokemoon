// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003577c8(void);
void FUN_0049e60c(void* arg0, void* arg1, float arg2);
void FUN_003568a4(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3, void* arg4, uint32_t arg5, uint32_t arg6);
extern const float g_003974fc;
extern const float g_00397500;
extern "C" void Auto_00397420(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00397420");
extern "C" void Auto_00397420(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint32_t v6;
if (arg1 < 2) {
    v6 = 1;
} else {
    v6 = arg1 >> 1;
}
int32_t v4 = arg3;
if ((v4 < 0) && ((int32_t)v6 < -v4)) {
    v4 = 0;
}
*(uint32_t*)((uint8_t*)arg0 + 0x24) = v6;
*(uint32_t*)((uint8_t*)arg0 + 0x20) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x30) = 0;
*((uint8_t*)arg0 + 0x1e) = 0;
*(int32_t*)((uint8_t*)arg0 + 0x2c) = v4;
*(uint32_t*)((uint8_t*)arg0 + 0x28) = arg2;
void* v5 = FUN_003577c8();
uint8_t tmp10[16];
uint8_t tmp20[16];
FUN_0049e60c(tmp10, arg0, g_003974fc);
FUN_0049e60c(tmp20, arg0, g_00397500);
uint32_t s4 = *(uint32_t*)((uint8_t*)arg0 + 0x24);
FUN_003568a4(v5, 0, 1, tmp10, tmp20, s4, 0);
*((uint8_t*)arg0 + 0x1e) = 1;
}
