// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00190d9c(uint32_t arg0);
void *FUN_001b0860(void *arg0, uint32_t arg1);
void *FUN_00234acc(void *arg0, uint32_t arg1);
extern uint32_t DAT_001baa30;
extern "C" void* Auto_001ba8f8(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001ba8f8");
extern "C" void* Auto_001ba8f8(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t *base = (uint8_t *)FUN_001b0860((uint8_t *)arg0 + 4, 0x200000u);
uint8_t *obj = base - 4;
*(uint32_t *)base = DAT_001baa30;
*(uint32_t *)(base + 0x28) = 0u;
uint8_t *pool = (uint8_t *)FUN_00190d9c(0x20u);
if (pool != 0) {
    *(uint32_t *)(pool + 4) = 0u;
    *(uint32_t *)(pool + 8) = 0u;
    *(uint32_t *)(pool + 0x0c) = 0u;
    uint32_t count = (uint32_t)arg1;
    uint32_t cap = (count >= 0x20u) ? count : 0x20u;
    uint8_t *buf = (uint8_t *)FUN_00190d9c(cap * 4u);
    *(uint8_t **)(pool + 4) = buf;
    if (count != 0u) {
        uint8_t *p = buf;
        uint32_t n = count;
        do {
            if (p != 0) {
                *(uint32_t *)p = 0u;
            }
            n -= 1u;
            p += 4;
        } while (n != 0u);
    }
    *(uint8_t **)(pool + 0x0c) = buf + cap * 4u;
    *(uint8_t **)(pool + 8) = buf + count * 4u;
    *(uint32_t *)(pool + 0x10) = 0u;
    *(uint32_t *)(pool + 0x14) = 0u;
    *(uint32_t *)(pool + 0x18) = 0u;
    *(uint32_t *)(pool + 0x1c) = count;
}
*(uint8_t **)obj = pool;
if ((uint32_t)arg1 != 0u) {
    uint32_t i = 0u;
    do {
        uint8_t *elem = (uint8_t *)FUN_00190d9c(0x20u);
        if (elem != 0) {
            elem = (uint8_t *)FUN_00234acc(elem, (uint32_t)arg2);
        }
        uint8_t *curPool = *(uint8_t **)obj;
        uint32_t idx = *(uint32_t *)(curPool + 0x10);
        uint8_t *bufp = *(uint8_t **)(curPool + 4);
        *(uint8_t **)(bufp + idx * 4u) = elem;
        uint32_t oldIdx = *(uint32_t *)(curPool + 0x10);
        uint32_t mod = *(uint32_t *)(curPool + 0x1c);
        *(uint32_t *)(curPool + 0x10) = (oldIdx + 1u) % mod;
        uint32_t total = *(uint32_t *)(curPool + 0x18);
        i += 1u;
        *(uint32_t *)(curPool + 0x18) = total + 1u;
    } while (i < (uint32_t)arg1);
}
return (void *)obj;
}
