// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00499328(void* arg0, const uint8_t* arg1) __asm__("Auto_00499328");
extern "C" void Auto_00499328(void* arg0, const uint8_t* arg1) {
const uint8_t* s = reinterpret_cast<const uint8_t*>(arg1); float* d = reinterpret_cast<float*>(arg0); const float c = 1.0f / 255.0f; d[0] = static_cast<float>(s[0]) * c; d[1] = static_cast<float>(s[1]) * c; d[2] = static_cast<float>(s[2]) * c; d[3] = static_cast<float>(s[3]) * c;
}
