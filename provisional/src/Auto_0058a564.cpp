// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00579a64(uint8_t **out, uint8_t *container, uint8_t *child, uint8_t *parent, uint16_t *key);
extern "C" uint8_t* Auto_0058a564(uint8_t* arg0, uint16_t* arg1) __asm__("Auto_0058a564");
extern "C" uint8_t* Auto_0058a564(uint8_t* arg0, uint16_t* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint16_t key = *(uint16_t *)arg1;
uint16_t key_copy = key;
uint8_t *header = *(uint8_t **)(self + 0x10);
uint8_t *node = *(uint8_t **)(header + 4);
uint8_t *parent = header;
uint32_t comp = 1;
while (node != 0) {
    uint16_t node_key = *(uint16_t *)(node + 0x10);
    parent = node;
    if (key < node_key) {
        node = *(uint8_t **)(node + 8);
        comp = 1;
    } else {
        node = *(uint8_t **)(node + 12);
        comp = 0;
    }
}
uint8_t *it = parent;
uint8_t *insert_parent = parent;
int do_insert = 0;
if (*(uint8_t *)(self + 0x18) != 0) {
    do_insert = 1;
} else if (comp != 0) {
    uint8_t *leftmost = *(uint8_t **)(header + 8);
    if (parent == leftmost) {
        do_insert = 1;
    } else {
        uint8_t *x = parent;
        if ((*(uint8_t *)x == 0) && (*(uint8_t **)(*(uint8_t **)(x + 4) + 4) == x)) {
            it = *(uint8_t **)(x + 12);
        } else {
            uint8_t *y = *(uint8_t **)(x + 8);
            if (y != 0) {
                uint8_t *r = *(uint8_t **)(y + 12);
                if (r == 0) {
                    it = y;
                } else {
                    do {
                        y = r;
                        r = *(uint8_t **)(r + 12);
                    } while (r != 0);
                    it = y;
                }
            } else {
                uint8_t *p = *(uint8_t **)(x + 4);
                uint8_t *cur = x;
                while (cur == *(uint8_t **)(p + 8)) {
                    cur = p;
                    p = *(uint8_t **)(p + 4);
                }
                it = p;
            }
        }
        if (*(uint16_t *)(it + 0x10) < key) {
            do_insert = 1;
        }
    }
} else {
    if (*(uint16_t *)(it + 0x10) < key) {
        do_insert = 1;
    }
}
if (do_insert != 0) {
    uint8_t *result = 0;
    FUN_00579a64(&result, self, (uint8_t *)0, insert_parent, &key_copy);
    return (uint8_t *)(result + 0x14);
}
return (uint8_t *)(it + 0x14);
}
