// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *DAT_001effec;
void FUN_005721ec(void *arg0, void *arg1);
void FUN_00571b8c(void *arg0, void *arg1, void *arg2);
void FUN_00190d74(void *arg0);
void *FUN_001b241c(void *arg0);
extern "C" void* Auto_001efe90(void* arg0) __asm__("Auto_001efe90");
extern "C" void* Auto_001efe90(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *b = self + 0x14;
*(void **)self = DAT_001effec;
uint8_t *root = *(uint8_t **)(b + 0x10);
if (root != 0) {
    if (*(uint32_t *)(b + 0x14) != 0) {
        uint8_t *node = *(uint8_t **)(root + 0x4);
        while (node != 0) {
            void *val = *(void **)(node + 0xC);
            FUN_005721ec((void *)b, val);
            *(void **)(node + 0xC) = *(void **)(b + 0x4);
            *(uint8_t **)(b + 0x4) = node;
            node = *(uint8_t **)(node + 0x8);
        }
        uint8_t *r = *(uint8_t **)(b + 0x10);
        *(uint8_t **)(r + 0x8) = r;
        *(uint32_t *)(r + 0x4) = 0;
        *(uint8_t **)(r + 0xC) = r;
        *(uint32_t *)(b + 0x14) = 0;
    } else {
        uint8_t *node = *(uint8_t **)(root + 0x8);
        while (node != root) {
            uint8_t *eraseNode = node;
            uint8_t *p = node;
            uint8_t *right = *(uint8_t **)(p + 0xC);
            if (right != 0) {
                p = right;
                uint8_t *left;
                while ((left = *(uint8_t **)(p + 0x8)) != 0) {
                    p = left;
                }
            } else {
                uint8_t *parent = *(uint8_t **)(p + 0x4);
                if (eraseNode == *(uint8_t **)(parent + 0xC)) {
                    do {
                        p = parent;
                        parent = *(uint8_t **)(parent + 0x4);
                    } while (p == *(uint8_t **)(parent + 0xC));
                }
                if (*(uint8_t **)(p + 0xC) != parent) {
                    p = parent;
                }
            }
            {
                void *it = eraseNode;
                void *tmp = 0;
                FUN_00571b8c(&tmp, (void *)b, &it);
            }
            node = p;
        }
    }
    {
        uint8_t *r2 = *(uint8_t **)(b + 0x10);
        *(void **)(r2 + 0xC) = *(void **)(b + 0x4);
        *(uint8_t **)(b + 0x4) = r2;
    }
    {
        uint8_t *list = *(uint8_t **)(b + 0x0);
        while (list != 0) {
            uint8_t *nextList = *(uint8_t **)(list + 0x0);
            *(uint8_t **)(b + 0x0) = nextList;
            FUN_00190d74(*(void **)(list + 0x8));
            FUN_00190d74((void *)list);
            list = *(uint8_t **)(b + 0x0);
        }
    }
}
return FUN_001b241c((void *)self);
}
