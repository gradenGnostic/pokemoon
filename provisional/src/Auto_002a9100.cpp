// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002a9100(void* arg0) __asm__("Auto_002a9100");
extern "C" void* Auto_002a9100(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(void**)p = (void*)0;
float s17 = 1.0f;
float s16 = 0.0f;
*(float*)(p + 0xa4) = s17;
*(float*)(p + 0xa8) = s17;
*(uint32_t*)(p + 0xac) = 0;
*(uint32_t*)(p + 0xb0) = 0;
p[0xb7] = 0; p[0xb8] = 0; p[0xb9] = 0; p[0xba] = 0; p[0xbb] = 0;
*(uint32_t*)(p + 0xbc) = 0;
*(uint32_t*)(p + 0xc4) = 0;
static const float m0[16] = {1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1};
float* a = (float*)(p + 4);
for (int i = 0; i < 16; ++i) a[i] = m0[i];
static const float m1[12] = {1,0,0,0, 0,1,0,0, 0,0,1,0};
float* b = (float*)(p + 0x44);
for (int i = 0; i < 12; ++i) b[i] = m1[i];
float* c = (float*)(p + 0x74);
for (int i = 0; i < 12; ++i) c[i] = m1[i];
return arg0;
}
