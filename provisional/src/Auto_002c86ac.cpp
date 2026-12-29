// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_0048e764(void *arg0, uint32_t arg1);
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_002c86ac(void* arg0, uint32_t arg1) __asm__("Auto_002c86ac");
extern "C" void Auto_002c86ac(void* arg0, uint32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
if (self[0x41] != 0xFF) {
    FUN_0035be88(0, 0, 0, 0);
    return;
}
uint8_t *ret = (uint8_t *)FUN_0048e764(*(void **)(self + 0x0C), 0);
uint8_t *s = *(uint8_t **)(ret + 8);
uint8_t *listObj = *(uint8_t **)s;
uint8_t *headNode = *(uint8_t **)(listObj + 4);
uint32_t count = *(uint32_t *)(s + 8);
uint32_t cursor = *(uint32_t *)(s + 0x0C);
uint8_t *entry = 0;
if (count != 0) {
    uint8_t *base = *(uint8_t **)(s + 4);
    uint32_t idx = cursor;
    uint32_t i = 0;
    do {
        uint8_t *cand = base + idx * 16;
        if (cand[0x0C] == 0) {
            uint32_t next = idx + 1;
            *(uint32_t *)(s + 0x0C) = next;
            if (next >= count) {
                next = 0;
            }
            *(uint32_t *)(s + 0x0C) = next;
            entry = cand;
            break;
        }
        idx = idx + 1;
        if (idx >= count) {
            idx = 0;
        }
        i = i + 1;
    } while (i < count);
}
entry[0x0C] = 1;
*(uint32_t *)(entry + 8) = arg1;
*(uint8_t **)(entry + 4) = headNode;
*(uint8_t **)entry = *(uint8_t **)headNode;
*(uint8_t **)(*(uint8_t **)headNode + 4) = entry;
*(uint8_t **)headNode = entry;
*(uint32_t *)(s + 0x10) = *(uint32_t *)(s + 0x10) + 1;
self[0x41] = self[0x40];
self[0x40] = (uint8_t)arg1;
}
