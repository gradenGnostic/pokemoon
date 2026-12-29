// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0043aa50(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0043aa50");
extern "C" void Auto_0043aa50(uint8_t* arg0, uint8_t* arg1) {
uint16_t slots[3];
slots[0] = 0;
slots[1] = 0;
slots[2] = 0;
uint8_t count = 0;

for (int32_t i = 49; i >= 0; --i) {
    const uint8_t *p = arg0 + (i * 12) + 0x1e4;
    uint16_t v = (uint16_t)((uint16_t)p[0] | ((uint16_t)p[1] << 8));
    uint16_t val = (uint16_t)(v >> 8);
    if (val == 0) {
        continue;
    }
    if (slots[0] == val) {
        continue;
    }
    if (slots[1] == val) {
        continue;
    }
    if (slots[2] == val) {
        continue;
    }
    slots[count] = val;
    count = (uint8_t)(count + 1);
    if (count >= 3) {
        break;
    }
}

if (count > 0) {
    for (int32_t ip = 0; ip < (int32_t)count; ++ip) {
        uint16_t val = slots[ip];
        uint16_t id = (uint16_t)(val + 0x200u);
        if (id <= 0x100u) {
            continue;
        }
        if (id >= 0x228u) {
            continue;
        }
        uint16_t needle = (uint16_t)(id - 0x200u);
        uint8_t *base = arg0 + 0x1e4;
        for (int32_t j = 49; j >= 0; j -= 2) {
            uint8_t *entry = base + j * 12;
            uint16_t f0 = (uint16_t)((uint16_t)entry[0] | ((uint16_t)entry[1] << 8));
            uint8_t *match = 0;
            if (needle == (uint16_t)(f0 >> 8)) {
                match = entry;
            } else if ((j - 1) >= 0) {
                uint8_t *entryPrev = entry - 12;
                uint16_t fprev = (uint16_t)((uint16_t)entryPrev[0] | ((uint16_t)entryPrev[1] << 8));
                if (needle == (uint16_t)(fprev >> 8)) {
                    match = entryPrev;
                }
            }
            if (match != 0) {
                uint8_t *dst = arg1 + ip * 12;
                if (dst != 0) {
                    uint8_t tmp[12];
                    for (int32_t k = 0; k < 12; ++k) {
                        tmp[k] = match[k];
                    }
                    for (int32_t k = 0; k < 12; ++k) {
                        dst[k] = tmp[k];
                    }
                }
                break;
            }
        }
    }
}
}
