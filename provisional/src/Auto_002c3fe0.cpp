// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_const_2c3fe0;
extern "C" void Auto_002c3fe0(uint8_t* arg0, float arg1, float arg2, float arg3) __asm__("Auto_002c3fe0");
extern "C" void Auto_002c3fe0(uint8_t* arg0, float arg1, float arg2, float arg3) {
float v1 = arg2 * arg1;
*(float*)(arg0 + 0x78) = arg1;
*(float*)(arg0 + 0x7C) = v1;
*(float*)(arg0 + 0x80) = arg3;
*(float*)(arg0 + 0x84) = g_const_2c3fe0;
}
