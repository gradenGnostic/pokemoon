// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_0048e764(void *arg0, uint32_t arg1);
extern "C" void Auto_002c859c(void* arg0, uint32_t arg1) __asm__("Auto_002c859c");
extern "C" void Auto_002c859c(void* arg0, uint32_t arg1) {
uint8_t *base = (uint8_t *)arg0;
uint8_t target = (uint8_t)arg1;
if (base[0x40] == target) {
    uint8_t *ret = (uint8_t *)FUN_0048e764(*(void **)(base + 0xC), 0U);
    uint8_t *container = *(uint8_t **)(ret + 8);
    uint8_t *list = *(uint8_t **)container;
    uint8_t *node = *(uint8_t **)(list + 4);
    if (node != list) {
        uint8_t *prev = *(uint8_t **)node;
        uint8_t *next = *(uint8_t **)(node + 4);
        *(uint8_t **)(prev + 4) = next;
        *(uint8_t **)next = prev;
        node[0xC] = 0;
        *(uint8_t **)node = (uint8_t *)0;
        *(uint8_t **)(node + 4) = (uint8_t *)0;
        *(uint32_t *)(container + 0x10) = *(uint32_t *)(container + 0x10) - 1U;
    }
    base[0x40] = base[0x41];
    base[0x41] = 0xFF;
} else {
    int32_t i;
    for (i = 1; i >= 0; --i) {
        uint8_t v = base[0x40 + i];
        if (v == 0xFF) {
            continue;
        }
        if (v == target) {
            uint8_t *ret = (uint8_t *)FUN_0048e764(*(void **)(base + 0xC), 0U);
            uint8_t *container = *(uint8_t **)(ret + 8);
            uint8_t *list = *(uint8_t **)container;
            uint8_t *node = *(uint8_t **)list;
            if (node != list) {
                uint8_t *prev = *(uint8_t **)node;
                uint8_t *next = *(uint8_t **)(node + 4);
                *(uint8_t **)(prev + 4) = next;
                *(uint8_t **)next = prev;
                node[0xC] = 0;
                *(uint8_t **)node = (uint8_t *)0;
                *(uint8_t **)(node + 4) = (uint8_t *)0;
                *(uint32_t *)(container + 0x10) = *(uint32_t *)(container + 0x10) - 1U;
            }
            base[0x40 + i] = 0xFF;
            break;
        }
    }
}
}
