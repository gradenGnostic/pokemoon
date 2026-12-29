// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int FUN_0029f3a0(void *arg0, void *arg1, void *arg2);
extern "C" void Auto_0029ee58(void* arg0, void* arg1, void* arg2) __asm__("Auto_0029ee58");
extern "C" void Auto_0029ee58(void* arg0, void* arg1, void* arg2) {
uint8_t *base = *(uint8_t **)((uint8_t *)arg0 + 0x0C);
uint8_t *table = base + *(uint32_t *)(base + 0x10);
uint16_t count = *(uint16_t *)(base + 0x0E);
for (uint16_t i = 0; i < count; i++) {
    uint8_t *entry = base + *(uint32_t *)(table + (uint32_t)i * 4);
    if (*(uint8_t *)(entry + 0x1D) == 0) {
        uint8_t *name = (uint8_t *)arg2 + 0x80;
        int match = 1;
        for (int j = 0; j < 0x18; j++) {
            int8_t a = *(int8_t *)(name + j);
            int8_t b = *(int8_t *)(entry + j);
            if (a != b) {
                match = 0;
                break;
            }
            if (a == 0) {
                break;
            }
        }
        if (match) {
            uint16_t cur = *(uint16_t *)((uint8_t *)arg0 + 0x20);
            uint16_t cap = *(uint16_t *)((uint8_t *)arg0 + 0x22);
            if (cur >= cap) {
                return;
            }
            *(uint16_t *)((uint8_t *)arg0 + 0x20) = (uint16_t)(cur + 1);
            uint8_t *slot = *(uint8_t **)((uint8_t *)arg0 + 0x1C) + (uint32_t)cur * 8;
            *(void **)slot = arg1;
            *(void **)(slot + 4) = (void *)entry;
        }
    } else {
        uint8_t *vt2 = *(uint8_t **)arg2;
        int (*getCount)(void *) = *(int (**)(void *))(vt2 + 0x24);
        void *(*getItem)(void *, int) = *(void *(**)(void *, int))(vt2 + 0x28);
        int n = getCount(arg2);
        for (int k = 0; k < n; k++) {
            uint8_t *item = (uint8_t *)getItem(arg2, k);
            if (item == 0) {
                continue;
            }
            uint8_t *iname = *(uint8_t **)(item + 0x80);
            int match = 1;
            for (int j = 0; j < 0x1C; j++) {
                int8_t a = *(int8_t *)(iname + j);
                int8_t b = *(int8_t *)(entry + j);
                if (a != b) {
                    match = 0;
                    break;
                }
                if (a == 0) {
                    break;
                }
            }
            if (!match) {
                continue;
            }
            uint8_t *vt1 = *(uint8_t **)arg1;
            void *(*getItem1)(void *, int) = *(void *(**)(void *, int))(vt1 + 0x28);
            uint8_t *item1 = (uint8_t *)getItem1(arg1, k);
            if (item1 == 0) {
                continue;
            }
            if (FUN_0029f3a0(arg0, item1, entry) == 0) {
                return;
            }
        }
    }
}
}
