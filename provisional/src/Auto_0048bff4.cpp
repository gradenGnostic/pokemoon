// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0048bff4(const void* arg0, uint32_t arg1) __asm__("Auto_0048bff4");
extern "C" uint32_t Auto_0048bff4(const void* arg0, uint32_t arg1) {
uint32_t result = 0xFFFFu;
const uint8_t *node = (const uint8_t *)(uintptr_t)*(const uint32_t *)((const uint8_t *)arg0 + 0x0c);
node = (const uint8_t *)(uintptr_t)*(const uint32_t *)(node + 0x14);
while (node != 0) {
    uint16_t minv = *(const uint16_t *)(node + 0);
    uint16_t maxv = *(const uint16_t *)(node + 2);
    if ((uint32_t)minv <= arg1 && arg1 <= (uint32_t)maxv) {
        uint16_t type = *(const uint16_t *)(node + 4);
        if (type == 0) {
            uint16_t base = *(const uint16_t *)(node + 0x0c);
            return (uint32_t)(uint16_t)((uint32_t)base + (arg1 - (uint32_t)minv));
        }
        if (type == 1) {
            uint16_t idx = (uint16_t)(arg1 - (uint32_t)minv);
            return (uint32_t)*(const uint16_t *)(node + 0x0c + (uint32_t)idx * 2u);
        }
        if (type == 2) {
            uint16_t count = *(const uint16_t *)(node + 0x0c);
            int32_t l = 0;
            int32_t r = (int32_t)count - 1;
            while (l <= r) {
                int32_t m = l + ((r - l) / 2);
                const uint8_t *p = node + 0x0e + m * 4;
                uint16_t key = *(const uint16_t *)p;
                if ((uint32_t)key == arg1) {
                    return (uint32_t)*(const uint16_t *)(p + 2);
                }
                if ((uint32_t)key > arg1) {
                    r = m - 1;
                } else {
                    l = m + 1;
                }
            }
            return result;
        }
        return result;
    }
    node = (const uint8_t *)(uintptr_t)*(const uint32_t *)(node + 8);
}
return result;
}
