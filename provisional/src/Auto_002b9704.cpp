// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002b9704(void* arg0, int32_t arg1, float arg2) __asm__("Auto_002b9704");
extern "C" void Auto_002b9704(void* arg0, int32_t arg1, float arg2) {
float c = *reinterpret_cast<const float*>((uintptr_t)0x002B973C);
float v = arg2;
if (v < c) v = c;
float* p = reinterpret_cast<float*>((uint8_t*)arg0 + (uintptr_t)arg1 * 4 + 0x48);
if (*p != v) {
*p = v;
uint16_t f = *reinterpret_cast<uint16_t*>((uint8_t*)arg0 + 0x20);
f = (uint16_t)(f | 8);
*reinterpret_cast<uint16_t*>((uint8_t*)arg0 + 0x20) = f;
}
}
