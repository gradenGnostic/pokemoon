// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0043ca14(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0043ca14");
extern "C" uint32_t Auto_0043ca14(uint8_t* arg0, uint32_t arg1) {
uint32_t count = 0;
uint32_t i = 0;
while (i < 0x30u) {
    uint8_t *entry = arg0 + 0x104u + i * 0x108u;
    uint16_t v = (uint16_t)((uint16_t)entry[2] | ((uint16_t)entry[3] << 8));
    if (v != 0) {
        count++;
    }
    i++;
}
if (count == 0) {
    return 0;
}
i = 0;
while (i < count) {
    if (i < 0x30u) {
        uint8_t *entry = arg0 + 0x104u + i * 0x108u;
        if (entry[0x51] == 2) {
            if ((entry[0x52] & 2u) == 0) {
                uint32_t result = 0;
                uint8_t *found = arg0 + 0x104u + i * 0x108u;
                if (found[0x51] == 2) {
                    result = (uint32_t)found[0x68] |
                             ((uint32_t)found[0x69] << 8) |
                             ((uint32_t)found[0x6A] << 16) |
                             ((uint32_t)found[0x6B] << 24);
                }
                if (arg1 != 0) {
                    uint8_t *target = arg0 + 0x104u + i * 0x108u;
                    uint8_t tmp[0x108];
                    uint32_t j = 0;
                    for (j = 0; j < 0x108u; j++) {
                        tmp[j] = target[j];
                    }
                    tmp[0x52] = (uint8_t)(tmp[0x52] | 2u);
                    for (j = 0; j < 0x108u; j++) {
                        target[j] = tmp[j];
                    }
                }
                return result;
            }
        }
    }
    i++;
}
return 0;
}
