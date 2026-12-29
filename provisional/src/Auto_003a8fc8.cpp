// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t FUN_001176b0(void *arg0, uint32_t arg1);
void FUN_003a8bac(void *arg0, uint32_t arg1);
extern "C" uint32_t Auto_003a8fc8(void* arg0, uint32_t arg1) __asm__("Auto_003a8fc8");
extern "C" uint32_t Auto_003a8fc8(void* arg0, uint32_t arg1) {
int32_t i;
uint64_t r;
uint32_t idx;
uint8_t *entry;
uint32_t tag;
uint32_t val;
int32_t count;
count = *(int32_t *)((uint8_t *)arg0 + 0x18);
if (count == 0) {
    return 0;
}
i = count - 1;
if (i < 0) {
    return 0;
}
while (1) {
    r = FUN_001176b0(*(uint8_t **)((uint8_t *)arg0 + 0x14) + i, *(uint32_t *)((uint8_t *)arg0 + 0x10));
    idx = (uint32_t)(r >> 32);
    entry = (uint8_t *)*(void **)((uint8_t *)arg0 + 0xC) + idx * 28U;
    tag = *(uint32_t *)entry;
    val = *(uint32_t *)(entry + 0x10);
    if ((uint8_t)tag != 0x0C) {
        i = i - 1;
        if (i >= 0) {
            continue;
        }
        return 0;
    }
    if (val == 0xFFFFFFFFU) {
        return 0;
    }
    if ((arg1 == 0U) || (arg1 == val)) {
        FUN_003a8bac(arg0, 0x0CU);
        return 1;
    }
    return 0;
}
}
