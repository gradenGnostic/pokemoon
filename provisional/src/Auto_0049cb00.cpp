// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0049cb00(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0049cb00");
extern "C" void* Auto_0049cb00(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *basep = (uint8_t *)arg0;
uint32_t stride = *(uint32_t *)(basep + 0x80);
uint8_t *cur = (uint8_t *)(uintptr_t)*(uint32_t *)(basep + 0x78);
cur = cur - stride;
uint8_t *best = 0;
uint32_t align_mask = arg2 - 1;
for (;;) {
    uint8_t *sentinel = (basep + 0x74) - stride;
    if (cur == sentinel) {
        break;
    }
    {
        uint32_t size = *(uint32_t *)(cur + 8);
        if (size >= arg1) {
            uintptr_t node_start = (uintptr_t)cur + (uintptr_t)*(uint32_t *)(cur + 0xc) + 0x10u;
            uintptr_t aligned = (node_start + (uintptr_t)arg2 - 1u) & ~(uintptr_t)align_mask;
            uint32_t waste = (uint32_t)(aligned - node_start) + arg1;
            if (waste <= size) {
                if (arg3 == 0) {
                    return (void *)cur;
                }
                if (best == 0) {
                    best = cur;
                } else if (arg3 == 1) {
                    if (*(uint32_t *)(best + 8) > size) {
                        best = cur;
                    }
                } else if (arg3 == 2) {
                    if (*(uint32_t *)(best + 8) < size) {
                        best = cur;
                    }
                }
            }
        }
    }
    cur = (uint8_t *)(uintptr_t)*(uint32_t *)(cur + stride + 4);
    cur = cur - stride;
}
return (void *)best;
}
