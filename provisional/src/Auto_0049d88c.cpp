// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0049d88c(uint8_t* arg0, void* arg1) __asm__("Auto_0049d88c");
extern "C" void Auto_0049d88c(uint8_t* arg0, void* arg1) {
uint8_t* p = *reinterpret_cast<uint8_t**>(arg0 + 4); float* out = reinterpret_cast<float*>(arg1); out[0] = static_cast<float>(*reinterpret_cast<int32_t*>(p + 0x10)); out[1] = static_cast<float>(*reinterpret_cast<int32_t*>(p + 0x14)); out[2] = static_cast<float>(*reinterpret_cast<int32_t*>(p + 0x18));
}
