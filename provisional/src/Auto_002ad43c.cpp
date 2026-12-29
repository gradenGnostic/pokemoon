// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002ad43c(float arg0, void* arg1, int32_t arg2, void* arg3, void* arg4) __asm__("Auto_002ad43c");
extern "C" void Auto_002ad43c(float arg0, void* arg1, int32_t arg2, void* arg3, void* arg4) {
float x = arg0;
void* obj = arg1;
float* out = (float*)arg3;
float s3 = *(float*)((uint8_t*)obj + 0x4c);
float c = *(const float*)(uintptr_t)0x002AD47C;
float s2 = *(float*)((uint8_t*)obj + 0x5c);
float s1 = c;
if (x > s3) {
 float s0 = x - s3;
 float v1 = *(float*)((uint8_t*)obj + 0x50);
 float s4 = *(float*)((uint8_t*)obj + 0x58);
 float s3v = s0 / v1;
 s1 = s3v * s4;
 if (s1 > s2) s1 = s2;
}
*(float*)out = s1;
}
