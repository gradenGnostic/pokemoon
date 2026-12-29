// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0043c310(void* arg0, uint32_t arg1) __asm__("Auto_0043c310");
extern "C" uint32_t Auto_0043c310(void* arg0, uint32_t arg1) {
uint8_t *base = (uint8_t *)arg0;
uint32_t count = 0u;
uint32_t i;
for (i = 0u; i < 0x30u; ++i) {
    uint8_t *entry = base + i * 0x108u + 0x104u;
    uint16_t hv = (uint16_t)((uint16_t)entry[2] | ((uint16_t)entry[3] << 8));
    if (hv != 0u) {
        ++count;
    }
}
if (count == 0u) {
    return 0u;
}
for (i = 0u; i < count; ++i) {
    if (i >= 0x30u) {
        continue;
    }
    {
        uint8_t *entry = base + i * 0x108u + 0x104u;
        uint8_t b51 = entry[0x51];
        if (b51 != 3u) {
            continue;
        }
        if ((entry[0x52] & 2u) != 0u) {
            continue;
        }
        {
            uint32_t result = 0u;
            uint8_t *found = base + i * 0x108u + 0x104u;
            if (found[0x51] == 3u) {
                result = (uint32_t)found[0x68]
                       | ((uint32_t)found[0x69] << 8)
                       | ((uint32_t)found[0x6Au] << 16)
                       | ((uint32_t)found[0x6Bu] << 24);
            }
            if (arg1 != 0u) {
                uint8_t *target = base + i * 0x108u + 0x104u;
                uint8_t buf[0x108];
                uint32_t j;
                for (j = 0u; j < 0x108u; ++j) {
                    buf[j] = target[j];
                }
                buf[0x52] = (uint8_t)(buf[0x52] | 2u);
                for (j = 0u; j < 0x108u; ++j) {
                    target[j] = buf[j];
                }
            }
            return result;
        }
    }
}
return 0u;
}
