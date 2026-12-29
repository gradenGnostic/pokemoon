// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c4d44(void*, void*, void*, int32_t, int32_t);
extern "C" void Auto_002c50b8(void* arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_002c50b8");
extern "C" void Auto_002c50b8(void* arg0, uint32_t* arg1, uint32_t* arg2) {
uint8_t* dest = static_cast<uint8_t*>(arg0);
const uint8_t* src = reinterpret_cast<const uint8_t*>(arg2);
float* d = reinterpret_cast<float*>(dest + 0x38);
const float* s = reinterpret_cast<const float*>(src);
for (int i = 0; i < 16; ++i) d[i] = s[i];
FUN_002c4d44(dest, arg1, dest + 0x38, 0, 5);
}
