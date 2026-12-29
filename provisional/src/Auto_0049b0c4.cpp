// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0049b0c4(void* arg0, const void* arg1) __asm__("Auto_0049b0c4");
extern "C" void Auto_0049b0c4(void* arg0, const void* arg1) {
const float* m = (const float*)arg1;
float* out = (float*)arg0;
float x0 = m[0];
float y0 = m[4];
float z0 = m[8];
float len0 = x0 * x0;
len0 = len0 + y0 * y0;
len0 = len0 + z0 * z0;
float x1 = m[1];
float y1 = m[5];
float z1 = m[9];
float len1 = x1 * x1;
len1 = len1 + y1 * y1;
len1 = len1 + z1 * z1;
float x2 = m[2];
float y2 = m[6];
float z2 = m[10];
float len2 = x2 * x2;
len2 = len2 + y2 * y2;
len2 = len2 + z2 * z2;
out[0] = __builtin_sqrtf(len0);
out[1] = __builtin_sqrtf(len1);
out[2] = __builtin_sqrtf(len2);
return;
}
