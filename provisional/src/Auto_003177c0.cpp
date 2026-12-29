// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004935ac(void *p);
uint32_t FUN_0048fdb0(void *p);
uint32_t FUN_00493638(void *p, uint32_t idx);
uint32_t FUN_0048fd68(void *p, uint32_t idx);
extern "C" void Auto_003177c0(void* arg0, void* arg1, void* arg2) __asm__("Auto_003177c0");
extern "C" void Auto_003177c0(void* arg0, void* arg1, void* arg2) {
if (FUN_004935ac(arg1) == 0x84U) {
    return;
}
uint32_t count = FUN_0048fdb0(arg2);
for (uint32_t i = 0U; i < 4U; i++) {
    uint32_t val = FUN_00493638(arg1, i & 0xFFU);
    for (uint32_t j = 0U; j < count; j++) {
        if (FUN_0048fd68(arg2, j) == val) {
            if (val != 0U) {
                uint8_t *base = (uint8_t *)arg0;
                uint32_t n = *(uint32_t *)(base + 0x38);
                if (n == 0U) {
                    *(uint16_t *)(base + 0x3C) = (uint16_t)val;
                    *(uint32_t *)(base + 0x38) = 1U;
                } else {
                    uint32_t odd = n & 1U;
                    bool exists = false;
                    if (odd != 0U) {
                        if ((uint32_t)*(uint16_t *)(base + 0x3C) == val) {
                            exists = true;
                        }
                    }
                    if (!exists) {
                        uint32_t m = odd;
                        while (m < n) {
                            if ((uint32_t)*(uint16_t *)(base + 0x3C + m * 2U) == val) {
                                exists = true;
                                break;
                            }
                            if ((uint32_t)*(uint16_t *)(base + 0x3E + m * 2U) == val) {
                                exists = true;
                                break;
                            }
                            m += 2U;
                        }
                    }
                    if (!exists) {
                        if (n < 4U) {
                            *(uint16_t *)(base + 0x3C + n * 2U) = (uint16_t)val;
                            *(uint32_t *)(base + 0x38) = n + 1U;
                        } else {
                            uint16_t e1 = *(uint16_t *)(base + 0x3E);
                            uint16_t e2 = *(uint16_t *)(base + 0x40);
                            uint16_t e3 = *(uint16_t *)(base + 0x42);
                            *(uint16_t *)(base + 0x3C) = e1;
                            *(uint16_t *)(base + 0x3E) = e2;
                            *(uint16_t *)(base + 0x40) = e3;
                            *(uint16_t *)(base + 0x42) = (uint16_t)val;
                        }
                    }
                }
            }
            break;
        }
    }
}
}
