// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0045566c(void* arg0, int32_t arg1) __asm__("Auto_0045566c");
extern "C" void Auto_0045566c(void* arg0, int32_t arg1) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
if (arg1 == 0) {
    uint8_t* obj = *reinterpret_cast<uint8_t**>(base + 0xAC);
    if (obj == 0) return;
    float value = *reinterpret_cast<float*>(base + 0xB4);
    *reinterpret_cast<int32_t*>(obj + 4) = 0;
    *reinterpret_cast<float*>(obj + 8) = value;
} else if (arg1 == 2) {
    uint8_t* b0 = *reinterpret_cast<uint8_t**>(base + 0xB0);
    uint8_t* obj = *reinterpret_cast<uint8_t**>(base + 0xAC);
    int32_t idx = *reinterpret_cast<int32_t*>(b0 + 0x9C);
    if (idx >= 3) {
        idx = 0;
    }
    if (obj == 0) return;
    float value0 = *reinterpret_cast<float*>(base + 0xB4);
    float value1 = *reinterpret_cast<float*>(base + 0xB8 + idx * 4);
    *reinterpret_cast<int32_t*>(obj + 4) = 3;
    *reinterpret_cast<float*>(obj + 8) = value0;
    *reinterpret_cast<float*>(obj + 0xC) = value1;
} else if (arg1 == 3) {
    uint8_t* obj = *reinterpret_cast<uint8_t**>(base + 0xAC);
    if (obj == 0) return;
    float value = *reinterpret_cast<float*>(base + 0xB4);
    *reinterpret_cast<int32_t*>(obj + 4) = 1;
    *reinterpret_cast<float*>(obj + 8) = value;
} else if (arg1 == 4) {
    uint8_t* obj = *reinterpret_cast<uint8_t**>(base + 0xAC);
    if (obj == 0) return;
    float value = *reinterpret_cast<float*>(base + 0xB4);
    *reinterpret_cast<int32_t*>(obj + 4) = 2;
    *reinterpret_cast<float*>(obj + 8) = value;
}
return;
}
