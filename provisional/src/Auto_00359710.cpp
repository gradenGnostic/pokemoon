// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x49b080(void*, void*, void*, void*);
extern "C" int32_t Auto_00359710(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) __asm__("Auto_00359710");
extern "C" int32_t Auto_00359710(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) {
float L[4]; FUN_0x49b080(L, arg3, arg1, arg3); float* A = (float*)arg2; float* B = (float*)arg4; float* out = (float*)arg0; float* in = (float*)arg1; float denom = A[0] * B[0] + A[1] * B[1] + A[2] * B[2] + A[3] * B[3]; float numer = L[0] * B[0] + L[1] * B[1] + L[2] * B[2] + L[3] * B[3]; if (denom == 0.0f) return 0; float t = numer / denom; if (t < 0.0f) return 0; if (!(t <= 1.0f)) return 0; out[0] = in[0] + A[0] * t; out[1] = in[1] + A[1] * t; out[2] = in[2] + A[2] * t; return 1;
}
