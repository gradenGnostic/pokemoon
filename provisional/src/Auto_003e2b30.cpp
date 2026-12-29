// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void *arg0);
void FUN_00107730(void *arg0);
void FUN_002fec20(void *dst, const void *src, uint32_t n);
extern "C" void Auto_003e2b30(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_003e2b30");
extern "C" void Auto_003e2b30(uint8_t* arg0, const uint8_t* arg1) {
if (*(arg0 + 0xC) != 0) {
    return;
}
if (arg1 == 0) {
    return;
}
{
    const uint8_t *linked = *(uint8_t *const *)(arg0 + 0x1C);
    if (*(arg1 + 1) != *(linked + 0x18)) {
        return;
    }
}
{
    uint8_t *lock = arg0 + 0x10;
    const uint8_t *entry = arg1 + 4;
    uint16_t id = *(const uint16_t *)entry;
    int32_t slotIndex = -1;
    int32_t i;
    FUN_001076a8(lock);
    for (i = 0; i < 0x10; i = i + 1) {
        uint8_t *slot = arg0 + i * 0x5014;
        if (*(uint16_t *)(slot + 0x20) == id) {
            slotIndex = i;
            break;
        }
    }
    if (slotIndex < 0) {
        for (i = 0; i < 0x10; i = i + 1) {
            uint8_t *slot = arg0 + i * 0x5014;
            if (*(uint8_t *)(slot + 0x23) == 0) {
                slotIndex = i;
                break;
            }
        }
    }
    if (slotIndex >= 0 && slotIndex < 0x10) {
        int32_t value = (int32_t)*(const int8_t *)(entry + 3);
        int32_t limit = (int32_t)*(const int8_t *)(entry + 2);
        if (value < 0x80 && limit <= 0x80) {
            uint8_t *slot = arg0 + slotIndex * 0x5014;
            int32_t temp = value + (value < 0 ? 31 : 0);
            int32_t wordIndex = temp >= 0 ? temp / 32 : -((-temp + 31) / 32);
            int32_t bit = value - wordIndex * 32;
            uint32_t mask = 0U;
            if (bit >= 0 && bit < 32) {
                mask = 1U << (uint32_t)bit;
            }
            uint32_t *bitsWord = (uint32_t *)(slot + 0x24 + wordIndex * 4);
            if ((*bitsWord & mask) == 0U) {
                FUN_002fec20(slot + 0x34 + value * 0xA0, entry + 4, 0xA0U);
                *(uint8_t *)(slot + 0x23) = (uint8_t)(*(uint8_t *)(slot + 0x23) + 1);
                *bitsWord = *bitsWord | mask;
                *(uint16_t *)(slot + 0x20) = *(const uint16_t *)entry;
                *(uint8_t *)(slot + 0x22) = *(const uint8_t *)(entry + 2);
            }
        }
    }
    FUN_00107730(lock);
}
}
