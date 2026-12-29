// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003619f0(uint32_t* arg0) __asm__("Auto_003619f0");
extern "C" void Auto_003619f0(uint32_t* arg0) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
float vel = *reinterpret_cast<float*>(base + 4);
const float threshold = 0.0f;
if (vel == threshold) return;
float oldPos = *reinterpret_cast<float*>(base + 8);
*reinterpret_cast<float*>(base + 0x0c) = oldPos;
float newPos = oldPos + vel;
uint8_t hasFlag = *reinterpret_cast<uint8_t*>(base + 0x14);
*reinterpret_cast<float*>(base + 8) = newPos;
*reinterpret_cast<uint8_t*>(base + 0x16) = 0u;
if (hasFlag != 0u) {
    if (vel > threshold) {
        float maxB = *reinterpret_cast<float*>(base + 0x1c);
        if (!(maxB > newPos)) {
            float minB = *reinterpret_cast<float*>(base + 0x18);
            *reinterpret_cast<uint8_t*>(base + 0x16) = 1u;
            *reinterpret_cast<float*>(base + 8) = minB;
        }
    } else if (vel < threshold) {
        float minB = *reinterpret_cast<float*>(base + 0x18);
        if (!(minB < newPos)) {
            float maxB = *reinterpret_cast<float*>(base + 0x1c);
            *reinterpret_cast<uint8_t*>(base + 0x16) = 1u;
            *reinterpret_cast<float*>(base + 8) = maxB;
        }
    }
} else {
    float maxB = *reinterpret_cast<float*>(base + 0x1c);
    if (newPos > maxB) {
        *reinterpret_cast<float*>(base + 8) = maxB;
        *reinterpret_cast<uint8_t*>(base + 0x16) = 1u;
    } else {
        float minB = *reinterpret_cast<float*>(base + 0x18);
        if (newPos < minB) {
            *reinterpret_cast<float*>(base + 8) = minB;
            *reinterpret_cast<uint8_t*>(base + 0x16) = 1u;
        }
    }
}
}
