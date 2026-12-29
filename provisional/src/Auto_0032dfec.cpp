// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0032dfec(void* arg0) __asm__("Auto_0032dfec");
extern "C" void* Auto_0032dfec(void* arg0) {
uint8_t *self;
uint32_t *pA;
uint32_t *pB;
uint32_t a;
uint32_t b;
self = (uint8_t *)arg0;
*(uint32_t *)(self + 0x00) = *(uint32_t *)(uintptr_t)0x0032E0A8u;
*(uint32_t *)(self + 0x04) = 0;
pA = *(uint32_t **)(uintptr_t)0x0032E0A0u;
pB = *(uint32_t **)(uintptr_t)0x0032E0A4u;
a = *pA;
b = *pB;
if ((a | b) != 0) {
    if (a != 0) {
        *(uint32_t *)(self + 0x04) = a;
    } else {
        *(uint32_t *)(self + 0x04) = b;
    }
}
*pA = 0;
*(uint32_t *)(self + 0x00) = *(uint32_t *)(uintptr_t)0x0032E0B0u;
*(uint32_t *)(self + 0x08) = 0;
*(uint8_t *)(self + 0x4C) = 0;
*(uint32_t *)(self + 0x50) = 0;
*(uint32_t *)(self + 0x54) = 0;
*(uint32_t *)(self + 0x58) = 0;
*(uint32_t *)(self + 0x5C) = 0;
*(uint32_t *)(self + 0x78) = 0;
*(uint32_t *)(self + 0x7C) = 0;
*(uint32_t *)(self + 0x80) = 0;
*(uint32_t *)(self + 0x84) = 0;
*(uint32_t *)(self + 0x60) = 0;
*(uint32_t *)(self + 0x6C) = 0;
*(uint32_t *)(self + 0x64) = 0;
*(uint32_t *)(self + 0x70) = 0;
*(uint32_t *)(self + 0x68) = 0;
*(uint32_t *)(self + 0x74) = 0;
return arg0;
}
