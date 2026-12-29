// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float FUN_004b6dfc(float);
extern float FUN_004b5d90(float);
extern void *FUN_00100050(void *, void *, int32_t, int32_t);
extern void *DAT_00359aac;
extern float DAT_00359aa8;
extern "C" void* Auto_003599b8(void* arg0, float arg1, float arg2, float arg3) __asm__("Auto_003599b8");
extern "C" void* Auto_003599b8(void* arg0, float arg1, float arg2, float arg3) {
float s16a = arg1;
float s19a = arg2;
float s18a = arg3;
float s17 = FUN_004b6dfc(s18a);
float s20 = FUN_004b6dfc(s19a);
float s25 = FUN_004b6dfc(s16a);
float c18 = FUN_004b5d90(s18a);
float c19 = FUN_004b5d90(s19a);
float c16 = FUN_004b5d90(s16a);
float s26 = c19 * c16;
float s2 = s20 * s25;
float s3 = s20 * c16;
float s21 = s17 * s2;
float s22 = c18 * s2;
float s23 = s17 * s3;
float s24 = c18 * s3;
s21 = s21 + c18 * c16;
s22 = s22 - s17 * c16;
s23 = s23 - c18 * s25;
s24 = s24 + s17 * s25;
float s25b = c19 * s25;
float s17b = s17 * c19;
float s18b = c18 * c19;
float s19n = -s20;
float cst = DAT_00359aa8;
uint8_t *r = (uint8_t *)FUN_00100050(arg0, DAT_00359aac, 0x10, 3);
*(float *)(r + 0x00) = s26;
*(float *)(r + 0x0c) = cst;
*(float *)(r + 0x10) = s25b;
*(float *)(r + 0x14) = s21;
*(float *)(r + 0x18) = s22;
*(float *)(r + 0x04) = s23;
*(float *)(r + 0x08) = s24;
*(float *)(r + 0x1c) = cst;
*(float *)(r + 0x20) = s19n;
*(float *)(r + 0x2c) = cst;
*(float *)(r + 0x24) = s17b;
*(float *)(r + 0x28) = s18b;
return (void *)(r + 0x24);
}
