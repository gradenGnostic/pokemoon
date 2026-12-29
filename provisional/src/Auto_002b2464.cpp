// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_002b24c8;
extern float DAT_002b24cc;
extern float DAT_002b24d0;
extern float DAT_002b24d4;
extern float DAT_002b24d8;
extern "C" void Auto_002b2464(void* arg0, int32_t arg1) __asm__("Auto_002b2464");
extern "C" void Auto_002b2464(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0; float s0; if (arg1 == 0x7F) s0 = DAT_002b24c8; else if (arg1 == 0x7E) s0 = DAT_002b24cc; else { s0 = DAT_002b24d0; if (arg1 >= 0x32) { int32_t t = 0x7E - arg1; float s1 = (float)t; float s2 = DAT_002b24d8; float s3 = s2 / s1; s0 = s3 * s0; } else { int32_t t = 1 + arg1 * 2; float s1 = (float)t; float s2 = DAT_002b24d4; s1 = s1 * s2; s0 = s1 * s0; } } *(float*)(self + 0x0c) = s0;
}
