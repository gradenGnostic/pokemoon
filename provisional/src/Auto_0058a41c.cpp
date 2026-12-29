// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00577acc(void *out, void *self, void *x, void *parent, const void *value);
extern "C" void* Auto_0058a41c(void* arg0, uint32_t* arg1) __asm__("Auto_0058a41c");
extern "C" void* Auto_0058a41c(void* arg0, uint32_t* arg1) {
uint8_t *tree = (uint8_t *)arg0;
uint32_t key = *arg1;
uint8_t *header = *(uint8_t **)(tree + 0x10);
uint8_t *node = header;
uint8_t *cur = *(uint8_t **)(header + 4);
uint32_t less = 1;
while (cur != 0) {
    node = cur;
    uint32_t node_key = *(uint32_t *)(cur + 0x10);
    if (key < node_key) {
        less = 1;
        cur = *(uint8_t **)(cur + 8);
    } else {
        less = 0;
        cur = *(uint8_t **)(cur + 0xc);
    }
}
if (*(uint8_t *)(tree + 0x18) == 0) {
    uint8_t *candidate = node;
    if (less != 0) {
        if (node != *(uint8_t **)(header + 8)) {
            uint8_t *p = *(uint8_t **)(node + 4);
            if (*(uint8_t *)node == 0 && *(uint8_t **)(p + 4) == node) {
                candidate = *(uint8_t **)(node + 0xc);
            } else if (*(uint8_t **)(node + 8) != 0) {
                candidate = *(uint8_t **)(node + 8);
                while (*(uint8_t **)(candidate + 0xc) != 0) {
                    candidate = *(uint8_t **)(candidate + 0xc);
                }
            } else {
                uint8_t *x = node;
                uint8_t *y = *(uint8_t **)(x + 4);
                while (x == *(uint8_t **)(y + 8)) {
                    x = y;
                    y = *(uint8_t **)(y + 4);
                }
                candidate = y;
            }
            if (*(uint32_t *)(candidate + 0x10) >= key) {
                return (void *)(candidate + 0x14);
            }
        }
    } else {
        if (*(uint32_t *)(candidate + 0x10) >= key) {
            return (void *)(candidate + 0x14);
        }
    }
}
uint32_t key_value[2];
key_value[0] = key;
key_value[1] = 0;
void *result[2];
result[0] = 0;
result[1] = 0;
FUN_00577acc((void *)result, (void *)tree, (void *)0, (void *)node, (const void *)key_value);
return (void *)((uint8_t *)result[0] + 0x14);
}
