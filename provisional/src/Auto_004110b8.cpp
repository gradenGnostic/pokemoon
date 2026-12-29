// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004110b8(uint32_t* arg0, int32_t arg1, uint32_t* arg2) __asm__("Auto_004110b8");
extern "C" void Auto_004110b8(uint32_t* arg0, int32_t arg1, uint32_t* arg2) {
const float* src = reinterpret_cast<const float*>(arg2);
float scale = 255.0f;
float v0 = src[0] * scale;
float v1 = src[1] * scale;
float v2 = src[2] * scale;
float v3 = src[3] * scale;
uint8_t* dst = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*arg0)) + static_cast<uintptr_t>(arg1) * 4u;
dst[0x1e5] = static_cast<uint8_t>(static_cast<uint32_t>(v0));
dst[0x1e6] = static_cast<uint8_t>(static_cast<uint32_t>(v1));
dst[0x1e7] = static_cast<uint8_t>(static_cast<uint32_t>(v2));
dst[0x1e8] = static_cast<uint8_t>(static_cast<uint32_t>(v3));
}
