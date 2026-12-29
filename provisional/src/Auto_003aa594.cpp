// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003aa594(void* arg0) __asm__("Auto_003aa594");
extern "C" void Auto_003aa594(void* arg0) {
float f = *reinterpret_cast<const float*>(0x003AA5C8);
for (uint32_t i = 0; i < 2; ++i) {
    *reinterpret_cast<int32_t*>((uint8_t*)arg0 + i * 8 + 0x0C) = -1;
    *reinterpret_cast<float*>((uint8_t*)arg0 + i * 8 + 0x10) = f;
}
*reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x04) = 0;
*reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x08) = 0;
}
