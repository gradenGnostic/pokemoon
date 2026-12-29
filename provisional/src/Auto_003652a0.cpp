// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003619f0(void *arg0);
void FUN_003658d0(void *arg0, float arg1);
void FUN_003660a4(void *arg0);
extern "C" float Auto_003652a0(void* arg0) __asm__("Auto_003652a0");
extern "C" float Auto_003652a0(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
float result = 0.0f;
uint32_t in_progress = 0U;
float threshold = *(float *)(self + 0x74);
if (!(threshold < 0.0f)) {
    float accum = *(float *)(self + 0x78) + *(float *)(self + 0x7C);
    *(float *)(self + 0x78) = accum;
    result = accum / threshold;
    if (result >= 1.0f) {
        uint32_t idx = *(uint32_t *)(self + 0x70);
        *(uint32_t *)(self + 0x70) = idx ^ 1U;
        result = 1.0f;
        *(float *)(self + 0x74) = 0.0f;
        *(uint8_t *)(self + 0x82) = (uint8_t)in_progress;
    } else if (result <= 0.0f) {
        result = 0.0f;
        *(float *)(self + 0x74) = 0.0f;
        *(uint8_t *)(self + 0x82) = (uint8_t)in_progress;
    } else {
        in_progress = 1U;
    }
}
if ((*(uint8_t *)(self + 0x81) & 1U) != 0U) {
    if (in_progress != 0U) {
        FUN_003658d0((void *)self, result);
    } else {
        FUN_003660a4((void *)self);
    }
}
if ((*(uint8_t *)(self + 0x81) & 2U) != 0U) {
    uint32_t idx = *(uint32_t *)(self + 0x70);
    uint8_t *block = self + 8U + idx * 52U;
    uint32_t i;
    for (i = 0U; i < *(uint32_t *)(block + 0x30); i++) {
        uint32_t p = *(uint32_t *)(block + i * 4U);
        if (p != 0U) {
            FUN_003619f0((void *)(uintptr_t)p);
        }
    }
    if (in_progress != 0U) {
        uint32_t idx2 = *(uint32_t *)(self + 0x70) ^ 1U;
        uint8_t *block2 = self + 8U + idx2 * 52U;
        for (i = 0U; i < *(uint32_t *)(block2 + 0x30); i++) {
            uint32_t p = *(uint32_t *)(block2 + i * 4U);
            if (p != 0U) {
                FUN_003619f0((void *)(uintptr_t)p);
            }
        }
    }
}
return result;
}
