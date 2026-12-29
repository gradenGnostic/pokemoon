// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0043a8c4(void* arg0, uint32_t* arg1) __asm__("Auto_0043a8c4");
extern "C" void Auto_0043a8c4(void* arg0, uint32_t* arg1) {
uint8_t old = *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(arg0) + 0xAC));
uint8_t idx = static_cast<uint8_t>((old + 1) % 10);
*reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(arg0) + 0xAC)) = idx;
float* dst = reinterpret_cast<float*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(arg0) + (static_cast<uintptr_t>(idx) << 4) + 0xC));
const float* src = reinterpret_cast<const float*>(arg1);
dst[0] = src[0];
dst[1] = src[1];
dst[2] = src[2];
dst[3] = src[3];
}
