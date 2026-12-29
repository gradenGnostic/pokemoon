// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002f1b30(void* arg0, const void* arg1) __asm__("Auto_002f1b30");
extern "C" void Auto_002f1b30(void* arg0, const void* arg1) {
const float* src = (const float*)arg1;
float* dst8 = (float*)((uint8_t*)arg0 + 0xa0);
for (int32_t i = 0; i < 8; ++i) dst8[i] = src[i];
const float* src2 = (const float*)((const uint8_t*)arg1 + 0x20);
float* dst4 = (float*)((uint8_t*)arg0 + 0xc0);
for (int32_t i = 0; i < 4; ++i) dst4[i] = src2[i];
void* r1 = *(void**)((uint8_t*)arg0 + 0x90);
void* r0 = (void*)((uint8_t*)arg0 + 0xa0);
*(void**)((uint8_t*)r1 + 0x78) = r0;
uint8_t b = *(uint8_t*)((uint8_t*)r1 + 0x44);
b = (uint8_t)((b & 0xdf) | 0x20);
*(uint8_t*)((uint8_t*)r1 + 0x44) = b;
}
