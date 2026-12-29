// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00190d9c(uint32_t size);
extern "C" int32_t* Auto_00555798(int32_t* arg0, uint32_t arg1) __asm__("Auto_00555798");
extern "C" int32_t* Auto_00555798(int32_t* arg0, uint32_t arg1) {
uint32_t count = arg1;
uint32_t capacity = (count >= 0x20u) ? count : 0x20u;
uint32_t lit1 = *(const uint32_t *)(uintptr_t)0x005558F0u;
uint32_t lit2 = *(const uint32_t *)(uintptr_t)0x005558F4u;
uint32_t lit3 = *(const uint32_t *)(uintptr_t)0x005558F8u;
uint32_t lit4 = *(const uint32_t *)(uintptr_t)0x005558FCu;
uint8_t *self = (uint8_t *)arg0;
*(uint32_t *)(self + 0) = 0u;
*(uint32_t *)(self + 4) = 0u;
*(uint32_t *)(self + 8) = 0u;
uint8_t *base = (uint8_t *)FUN_00190d9c(capacity * 40u);
*(uint8_t **)(self + 0) = base;
if (count != 0u) {
    uintptr_t cur = (uintptr_t)base;
    uint32_t i = count;
    do {
        if (cur != 0u) {
            uint8_t *p = (uint8_t *)cur;
            *(uint32_t *)(p + 0x00) = lit4;
            *(uint8_t *)(p + 0x04) = 0u;
            *(uint8_t *)(p + 0x05) = 0u;
            *(uint32_t *)(p + 0x08) = lit3;
            *(uint8_t *)(p + 0x0c) = 0u;
            *(uint8_t *)(p + 0x0d) = 0u;
            *(uint8_t *)(p + 0x0e) = 0u;
            *(uint8_t *)(p + 0x0f) = 0u;
            *(uint32_t *)(p + 0x10) = 0u;
            *(uint32_t *)(p + 0x14) = 0u;
            *(uint32_t *)(p + 0x18) = 0u;
            *(uint32_t *)(p + 0x1c) = 0u;
            *(uint8_t *)(p + 0x20) = 0u;
            *(uint16_t *)(p + 0x22) = 0u;
        }
        i -= 1u;
        cur += 0x28u;
    } while (i != 0u);
}
*(uintptr_t *)(self + 8) = (uintptr_t)base + (uintptr_t)capacity * 40u;
*(uintptr_t *)(self + 4) = (uintptr_t)base + (uintptr_t)count * 40u;
return arg0;
}
