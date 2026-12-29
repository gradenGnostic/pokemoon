// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00100ea4(const void*);
extern "C" void Auto_003b6920(void* arg0, int32_t arg1, const uint16_t* arg2) __asm__("Auto_003b6920");
extern "C" void Auto_003b6920(void* arg0, int32_t arg1, const uint16_t* arg2) {
uint8_t* dst = (uint8_t*)arg0;
int32_t n = arg1;
const uint16_t* src = arg2;
int32_t i = 0;
int32_t odd;
FUN_00100ea4((const void*)src);
if (n <= 0) {
    return;
}
odd = n & 1;
if (odd > 0) {
    i = 0;
    while (i < odd) {
        uint16_t c = src[i];
        uint32_t t = (uint32_t)c - 0x61u;
        if (t <= 0x19u) c = (uint16_t)(c - 0x20u);
        dst[i] = (uint8_t)(int8_t)c;
        if ((int8_t)c == 0) return;
        i++;
    }
}
i = odd;
while (i < n) {
    uint16_t c = src[i];
    uint32_t t = (uint32_t)c - 0x61u;
    if (t <= 0x19u) c = (uint16_t)(c - 0x20u);
    dst[i] = (uint8_t)(int8_t)c;
    if ((int8_t)c == 0) return;
    c = src[i + 1];
    t = (uint32_t)c - 0x61u;
    if (t <= 0x19u) c = (uint16_t)(c - 0x20u);
    dst[i + 1] = (uint8_t)(int8_t)c;
    if ((int8_t)c == 0) return;
    i += 2;
}
}
