// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0049ac8c(void* arg0, void* arg1, void* arg2) __asm__("Auto_0049ac8c");
extern "C" void Auto_0049ac8c(void* arg0, void* arg1, void* arg2) {
float* a = (float*)arg1; float* b = (float*)arg2; float* o = (float*)arg0; float s1 = a[3] * b[0]; float s10 = a[3] * b[1]; float s0 = a[3] * b[2]; float s2 = a[3] * b[3]; s1 += a[0] * b[3]; s10 += a[1] * b[3]; s0 += a[2] * b[3]; s2 -= a[0] * b[0]; s1 += a[1] * b[2]; s10 += a[2] * b[0]; s0 += a[0] * b[1]; s2 -= a[1] * b[1]; s1 -= a[2] * b[1]; s10 -= a[0] * b[2]; s0 -= a[1] * b[0]; s2 -= a[2] * b[2]; o[0] = s1; o[1] = s10; o[2] = s0; o[3] = s2;
}
