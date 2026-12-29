// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_002b268c;
extern float DAT_002b2690;
extern float DAT_002b2694;
extern float DAT_002b2698;
extern float DAT_002b269c;
extern "C" void Auto_002b2628(void* arg0, int32_t arg1) __asm__("Auto_002b2628");
extern "C" void Auto_002b2628(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0; float s0; if (arg1 == 0x7F) s0 = DAT_002b268c; else if (arg1 == 0x7E) s0 = DAT_002b2690; else { s0 = DAT_002b2694; if (arg1 >= 0x32) { int32_t t = 0x7E - arg1; float s1 = (float)t; float s2 = DAT_002b269c; float s3 = s2 / s1; s0 = s3 * s0; } else { int32_t t = 1 + arg1 * 2; float s1 = (float)t; float s2 = DAT_002b2698; s1 = s1 * s2; s0 = s1 * s0; } } *(float*)(self + 0x08) = s0;
}
