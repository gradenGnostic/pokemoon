// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002dbecc(void* arg0, const void* arg1) __asm__("Auto_002dbecc");
extern "C" void Auto_002dbecc(void* arg0, const void* arg1) {
float s0 = *(const float*)(const void*)arg1;
float s1 = *(const float*)((const uint8_t*)(const void*)arg1 + 4);
void* r0 = *(void**)((uint8_t*)arg0 + 0xc);
float c0 = *(const float*)(uintptr_t)0x002DBF08;
float c1 = *(const float*)(uintptr_t)0x002DBF0C;
float c2 = *(const float*)(uintptr_t)0x002DBF10;
s0 -= c0;
float s2 = c1 - s1;
*(float*)((uint8_t*)r0 + 0x1c) = s0;
*(float*)((uint8_t*)r0 + 0x20) = s2;
*(float*)((uint8_t*)r0 + 0x24) = c2;
uint8_t b = *(uint8_t*)((uint8_t*)r0 + 0x44);
b = (uint8_t)((b & 0xef) | 0x10);
*(uint8_t*)((uint8_t*)r0 + 0x44) = b;
}
