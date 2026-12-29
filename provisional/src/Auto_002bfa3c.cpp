// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002bfa3c(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_002bfa3c");
extern "C" void Auto_002bfa3c(uint8_t* arg0, const uint8_t* arg1) {
uint32_t i = 0;
uint32_t count = *(uint32_t *)(arg0 + 0x224u);
while (i < count) {
    const uint8_t *src = arg1 + i * 13u + 0x34u;
    uint8_t *dst = arg0 + i * 36u + 0x2000u;
    dst[0x75] = src[0];
    dst[0x76] = src[1];
    dst[0x77] = src[2];
    dst[0x78] = src[4];
    dst[0x79] = src[5];
    dst[0x7A] = src[6];
    dst[0x7B] = src[7];
    dst[0x7C] = src[8];
    dst[0x7D] = src[9];
    dst[0x7E] = src[3];
    dst[0x74] = src[10];
    {
        uint8_t n = src[10];
        uint8_t j = 0;
        if ((n != 0u) && ((n & 1u) != 0u)) {
            uint8_t idx = src[11];
            *(uint8_t **)(dst + 0x6Cu) = arg0 + 0x228u + (uint32_t)idx * 968u;
            j = 1;
        }
        while ((uint32_t)j < (uint32_t)n) {
            uint8_t idx0 = src[11u + (uint32_t)j];
            uint8_t idx1 = src[12u + (uint32_t)j];
            *(uint8_t **)(dst + 0x6Cu + (uint32_t)j * 4u) = arg0 + 0x228u + (uint32_t)idx0 * 968u;
            *(uint8_t **)(dst + 0x70u + (uint32_t)j * 4u) = arg0 + 0x228u + (uint32_t)idx1 * 968u;
            j = (uint8_t)(j + 2u);
        }
    }
    i = i + 1u;
    count = *(uint32_t *)(arg0 + 0x224u);
}
}
