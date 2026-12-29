// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001764d0(void* arg0, uint8_t* arg1) __asm__("Auto_001764d0");
extern "C" void Auto_001764d0(void* arg0, uint8_t* arg1) {
uint8_t v = *arg1;
*(uint8_t *)((uint8_t *)arg0 + 0x785) = v;
float a = *(float *)(uintptr_t)0x00176544;
uint8_t *base = (uint8_t *)arg0 + 0x800;
if (v == 0) {
    float d = *(float *)(uintptr_t)0x00176550;
    *(float *)(base + 0x5c) = a;
    *(uint32_t *)((uint8_t *)arg0 + 0x860) = 100u;
    *(float *)(base + 0x64) = d;
} else {
    float b = *(float *)(uintptr_t)0x00176548;
    if (v == 1) {
        *(float *)(base + 0x5c) = b;
        *(uint32_t *)((uint8_t *)arg0 + 0x860) = 100u;
        *(float *)(base + 0x64) = a;
    } else if (v == 2) {
        float c = *(float *)(uintptr_t)0x0017654C;
        *(float *)(base + 0x5c) = c;
        *(uint32_t *)((uint8_t *)arg0 + 0x860) = 100u;
        *(float *)(base + 0x64) = b;
    }
}
}
