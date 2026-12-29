// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0049e4c8(const void* arg0, uint32_t arg1) __asm__("Auto_0049e4c8");
extern "C" uint32_t Auto_0049e4c8(const void* arg0, uint32_t arg1) {
const uint8_t *p = (const uint8_t *)arg0 + 0x24;
const uint8_t *arr = (const uint8_t *)(uintptr_t)*(const uint32_t *)p;
uint32_t count = *(const uint32_t *)(p + 4);
uint32_t i = 0;
uint32_t odd;
if (count == 0) {
    return 0;
}
odd = count & 1u;
if (odd != 0) {
    for (i = 0; i < odd; i++) {
        uint16_t v = *(const uint16_t *)(arr + i * 4);
        if ((uint32_t)v == arg1) {
            if (*(const uint16_t *)(arr + i * 4 + 2) == 1) {
                return 1;
            }
            return 0;
        }
    }
}
while (i < count) {
    uint16_t v = *(const uint16_t *)(arr + i * 4);
    if ((uint32_t)v == arg1) {
        if (*(const uint16_t *)(arr + i * 4 + 2) == 1) {
            return 1;
        }
        return 0;
    }
    v = *(const uint16_t *)(arr + i * 4 + 4);
    if ((uint32_t)v == arg1) {
        if (*(const uint16_t *)(arr + i * 4 + 6) == 1) {
            return 1;
        }
        return 0;
    }
    i += 2;
}
return 0;
}
