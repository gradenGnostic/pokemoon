// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0031b430(int32_t arg0, uint32_t arg1, uint8_t* arg2) __asm__("Auto_0031b430");
extern "C" uint32_t Auto_0031b430(int32_t arg0, uint32_t arg1, uint8_t* arg2) {
uint8_t *out = arg2;
*out = (uint8_t)0;
uint32_t id = (uint32_t)arg0;
if (id == 0x1E7U) {
    if (arg1 == 0x70U) {
        *out = (uint8_t)1;
    }
    return (uint32_t)1;
}
if (id == 0x289U) {
    if (arg1 == 0x74U) {
        *out = (uint8_t)1;
    } else if (arg1 == 0x75U) {
        *out = (uint8_t)2;
    } else if (arg1 == 0x76U) {
        *out = (uint8_t)3;
    } else if (arg1 == 0x77U) {
        *out = (uint8_t)4;
    }
    return (uint32_t)1;
}
if (id == 0x1EDU) {
    const uint8_t *slot = (const uint8_t *)(uintptr_t)0x0031B560U;
    uintptr_t taddr = (uintptr_t)slot[0] | ((uintptr_t)slot[1] << 8) | ((uintptr_t)slot[2] << 16) | ((uintptr_t)slot[3] << 24);
    const uint8_t *table = (const uint8_t *)taddr;
    uint32_t i = 0;
    while (i < 0x22U) {
        const uint8_t *e = table + i * 4U;
        uint16_t k = (uint16_t)((uint16_t)e[0] | ((uint16_t)e[1] << 8));
        if ((uint32_t)k == arg1) {
            *out = e[2];
            return (uint32_t)1;
        }
        uint16_t k2 = (uint16_t)((uint16_t)e[4] | ((uint16_t)e[5] << 8));
        if ((uint32_t)k2 == arg1) {
            *out = e[6];
            return (uint32_t)1;
        }
        i += 2U;
    }
    *out = (uint8_t)0;
    return (uint32_t)1;
}
if (id == 0x305U) {
    const uint8_t *slot = (const uint8_t *)(uintptr_t)0x0031B564U;
    uintptr_t taddr = (uintptr_t)slot[0] | ((uintptr_t)slot[1] << 8) | ((uintptr_t)slot[2] << 16) | ((uintptr_t)slot[3] << 24);
    const uint8_t *table = (const uint8_t *)taddr;
    const uint8_t *e0 = table;
    uint16_t k0 = (uint16_t)((uint16_t)e0[0] | ((uint16_t)e0[1] << 8));
    if ((uint32_t)k0 == arg1) {
        *out = e0[2];
        return (uint32_t)1;
    }
    uint32_t i = 1;
    while (i < 0x11U) {
        const uint8_t *e = table + i * 4U;
        uint16_t k = (uint16_t)((uint16_t)e[0] | ((uint16_t)e[1] << 8));
        if ((uint32_t)k == arg1) {
            *out = e[2];
            return (uint32_t)1;
        }
        uint16_t k2 = (uint16_t)((uint16_t)e[4] | ((uint16_t)e[5] << 8));
        if ((uint32_t)k2 == arg1) {
            *out = e[6];
            return (uint32_t)1;
        }
        i += 2U;
    }
    *out = (uint8_t)0;
    return (uint32_t)1;
}
return (uint32_t)0;
}
