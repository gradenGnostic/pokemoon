// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_003732b0(void *arg0, void *arg1);
extern "C" void* Auto_003726b8(void* arg0, uint32_t arg1) __asm__("Auto_003726b8");
extern "C" void* Auto_003726b8(void* arg0, uint32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *cur = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 0x78);
for (;;) {
    uint8_t *base = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 0x80);
    uint8_t *list = self + 0x74;
    uintptr_t cur_off = (uintptr_t)cur - (uintptr_t)base;
    uintptr_t end_off = (uintptr_t)list - (uintptr_t)base;
    if (cur_off == end_off) {
        FUN_003732b0((void *)list, (void *)((uintptr_t)base + (uintptr_t)arg1));
        *(uint32_t *)(list + 8) = *(uint32_t *)(list + 8) + 1;
        return arg0;
    }
    if (cur_off > (uintptr_t)arg1) {
        FUN_003732b0((void *)cur, (void *)((uintptr_t)base + (uintptr_t)arg1));
        *(uint32_t *)(list + 8) = *(uint32_t *)(list + 8) + 1;
        return arg0;
    }
    cur = (uint8_t *)(uintptr_t)*(uint32_t *)(cur + 4);
}
}
