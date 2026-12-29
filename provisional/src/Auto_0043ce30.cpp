// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0043ce30(uint8_t* arg0, int32_t arg1) __asm__("Auto_0043ce30");
extern "C" uint32_t Auto_0043ce30(uint8_t* arg0, int32_t arg1) {
uint32_t count = 0;
for (uint32_t i = 0; i < 0x30u; i++) {
    const uint8_t *entry = arg0 + i * 0x108u + 0x104u;
    uint16_t v = (uint16_t)((uint16_t)entry[2] | ((uint16_t)entry[3] << 8));
    if (v != 0u) {
        count++;
    }
}
if (count == 0u) {
    return 0u;
}
uint32_t idx = 0;
int found = 0;
for (; idx < count; idx++) {
    if (idx >= 0x30u) {
        continue;
    }
    uint8_t *entry = arg0 + idx * 0x108u + 0x104u;
    if (entry[0x51] != 0u) {
        continue;
    }
    if ((entry[0x52] & 2u) == 0u) {
        found = 1;
        break;
    }
}
if (!found) {
    return 0u;
}
uint8_t *sub = 0;
if (idx < 0x30u) {
    uint8_t *entry = arg0 + idx * 0x108u + 0x104u;
    if (entry[0x51] == 0u) {
        sub = entry + 0x68u;
    }
}
if (arg1 != 0) {
    if (idx < 0x30u) {
        uint8_t *entry = arg0 + idx * 0x108u + 0x104u;
        uint8_t tmp[0x108];
        for (uint32_t j = 0u; j < 0x108u; j++) {
            tmp[j] = entry[j];
        }
        tmp[0x52] = (uint8_t)(tmp[0x52] | 2u);
        for (uint32_t j = 0u; j < 0x108u; j++) {
            entry[j] = tmp[j];
        }
    }
}
if (sub == 0) {
    return 0u;
}
if (sub[0x69] != 0u) {
    return 2u;
}
uint32_t w = (uint32_t)sub[0] |
             ((uint32_t)sub[1] << 8) |
             ((uint32_t)sub[2] << 16) |
             ((uint32_t)sub[3] << 24);
if (w != 0u) {
    return 1u;
}
return 0u;
}
