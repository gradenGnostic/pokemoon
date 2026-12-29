// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0043ccd8(uint8_t* arg0, int32_t arg1) __asm__("Auto_0043ccd8");
extern "C" uint32_t Auto_0043ccd8(uint8_t* arg0, int32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
uint32_t count = 0;
uint32_t i;
for (i = 0; i < 0x30u; i++) {
    uint8_t* entry = base + (uintptr_t)i * 0x108u + 0x104u;
    uint16_t v = (uint16_t)((uint16_t)entry[2] | ((uint16_t)entry[3] << 8));
    if (v != 0u) {
        count++;
    }
}
if (count == 0u) {
    return 0u;
}
for (i = 0; i < count; i++) {
    if (i >= 0x30u) {
        continue;
    }
    {
        uint8_t* entry = base + (uintptr_t)i * 0x108u + 0x104u;
        if (entry[0x51] == 0u) {
            if ((entry[0x52] & 2u) == 0u) {
                uint8_t* selected = entry + 0x68u;
                if (arg1 != 0) {
                    uint8_t buf[0x108];
                    uint32_t j;
                    for (j = 0; j < 0x108u; j++) {
                        buf[j] = entry[j];
                    }
                    buf[0x52] = (uint8_t)(buf[0x52] | 2u);
                    for (j = 0; j < 0x108u; j++) {
                        entry[j] = buf[j];
                    }
                }
                return (uint32_t)((uint16_t)selected[0x6a] | ((uint16_t)selected[0x6b] << 8));
            }
        }
    }
}
return 0u;
}
