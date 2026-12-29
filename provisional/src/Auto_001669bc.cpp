// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001669bc(uint16_t* arg0, int32_t arg1) __asm__("Auto_001669bc");
extern "C" uint32_t Auto_001669bc(uint16_t* arg0, int32_t arg1) {
uint8_t bits[128];
for (uint32_t zi = 0u; zi < 128u; ++zi) {
    bits[zi] = 0u;
}

uint8_t *basePtr = (uint8_t *)arg0;
uint16_t count = (uint16_t)((uint16_t)basePtr[0] | ((uint16_t)basePtr[1] << 8));
uint32_t p = (uint32_t)arg1;
uint32_t maskA = (uint32_t)(uint16_t)((uint32_t)1u << (p - 2u));
uint32_t maskB = (uint32_t)(uint16_t)((uint32_t)1u << (p - 1u));
uint32_t mask = (uint32_t)(uint16_t)(((uint32_t)1u << (p - 2u)) - 1u);

uint8_t *cur = basePtr + 2;
uint8_t *endPtr = basePtr + ((uint32_t)count * 2u);

if (((uint32_t)1u << (p + 1u)) < (uint32_t)count) {
    return 0u;
}

uint32_t n = (uint32_t)count;
if ((int32_t)n <= 1) {
    return 1u;
}

uint32_t limit = (uint32_t)count - 4u;
uint32_t i = 1u;
while ((int32_t)n > (int32_t)i) {
    uint32_t bitByte = i >> 3;
    uint32_t bitBit = i & 7u;
    if ((bits[bitByte] & (uint8_t)((uint32_t)1u << bitBit)) == 0u) {
        uint16_t val = (uint16_t)((uint16_t)cur[0] | ((uint16_t)cur[1] << 8));
        uint32_t off = (((uint32_t)val & mask) * 2u) + 2u;
        uintptr_t ref = ((uintptr_t)cur & ~(uintptr_t)3u) + ((uintptr_t)off * 2u);
        if ((val == 0u) && (i >= limit)) {
            /* skip */
        } else {
            if (ref >= (uintptr_t)endPtr) {
                return 0u;
            }
            if (((uint32_t)val & maskB) != 0u) {
                uint32_t b0 = (i & ~1u) + off;
                bits[b0 >> 3] = (uint8_t)(bits[b0 >> 3] | (uint8_t)((uint32_t)1u << (b0 & 7u)));
            }
            if (((uint32_t)val & maskA) != 0u) {
                uint32_t b1 = (i & ~1u) + off + 1u;
                bits[b1 >> 3] = (uint8_t)(bits[b1 >> 3] | (uint8_t)((uint32_t)1u << (b1 & 7u)));
            }
        }
    }
    i = i + 1u;
    cur = cur + 2;
}
return 1u;
}
