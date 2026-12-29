// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0046fb00(void *arg0, const void *arg1);
extern "C" uint32_t Auto_0046fd58(void* arg0, uint32_t arg1, uint32_t arg2, const void* arg3) __asm__("Auto_0046fd58");
extern "C" uint32_t Auto_0046fd58(void* arg0, uint32_t arg1, uint32_t arg2, const void* arg3) {
FUN_0046fb00(arg0, arg3);
uint8_t *self = (uint8_t *)arg0;
uint32_t used = *(uint32_t *)(self + 0x18);
uint32_t cap = *(uint32_t *)(self + 0x10);
if (used >= cap) {
    return 0;
}
const uint8_t *src = (const uint8_t *)arg3;
uint32_t f0 = *(const uint32_t *)(src + 0);
uint32_t f1 = *(const uint32_t *)(src + 4);
uint32_t f2 = *(const uint32_t *)(src + 8);
uint32_t f3 = *(const uint32_t *)(src + 12);
uint32_t packed = (used & 0xFFFFFF00u) | arg1;
uint32_t cursor = *(uint32_t *)(self + 0x14);
uint8_t *base = *(uint8_t **)(self + 0x0C);
uint8_t *head = *(uint8_t **)(self + 0x08);
uint8_t *slot = 0;
uint32_t scanned = 0;
while (scanned < cap) {
    uint8_t *cand = base + cursor * 0x28u;
    if (cand[0x20] == 0) {
        uint32_t next = cursor + 1u;
        *(uint32_t *)(self + 0x14) = next;
        if (next >= cap) {
            next = 0;
        }
        *(uint32_t *)(self + 0x14) = next;
        slot = cand;
        break;
    }
    cursor = cursor + 1u;
    if (cursor >= cap) {
        cursor = 0;
    }
    scanned = scanned + 1u;
}
if (slot == 0) {
    return 0;
}
slot[0x20] = 1;
*(uint32_t *)(slot + 0x08) = arg2;
*(uint32_t *)(slot + 0x0C) = packed;
*(uint32_t *)(slot + 0x10) = f0;
*(uint32_t *)(slot + 0x14) = f1;
*(uint32_t *)(slot + 0x18) = f2;
*(uint32_t *)(slot + 0x1C) = f3;
*(uint8_t **)(slot + 0x04) = head;
uint8_t *first = *(uint8_t **)head;
*(uint8_t **)slot = first;
*(uint8_t **)(first + 0x04) = slot;
*(uint8_t **)head = slot;
*(uint32_t *)(self + 0x18) = used + 1u;
return 1;
}
