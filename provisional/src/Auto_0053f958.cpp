// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0053fab4;
void FUN_00579010(void *arg0, void *arg1);
void FUN_005789b4(void *arg0, void *arg1, void *arg2);
void FUN_00190d74(void *arg0);
extern "C" uint32_t* Auto_0053f958(uint32_t* arg0) __asm__("Auto_0053f958");
extern "C" uint32_t* Auto_0053f958(uint32_t* arg0) {
uint8_t *base = (uint8_t *)arg0 + 4;
*(uint32_t *)arg0 = DAT_0053fab4;
{
    uint8_t *head = *(uint8_t **)(base + 0x10);
    if (head != 0) {
        if (*(uint32_t *)(base + 0x14) != 0) {
            uint8_t *node = *(uint8_t **)(head + 4);
            while (node != 0) {
                uint8_t *next = *(uint8_t **)(node + 8);
                FUN_00579010(base, *(void **)(node + 0xC));
                *(void **)(node + 0xC) = *(void **)(base + 4);
                *(uint8_t **)(base + 4) = node;
                node = next;
            }
            *(uint8_t **)(head + 8) = head;
            *(uint8_t **)(head + 4) = 0;
            *(uint8_t **)(head + 0xC) = head;
            *(uint32_t *)(base + 0x14) = 0;
        } else {
            uint8_t *node = *(uint8_t **)(head + 8);
            while (node != head) {
                uint8_t *cur = node;
                uint8_t *next;
                uint8_t *right = *(uint8_t **)(cur + 0xC);
                if (right != 0) {
                    next = right;
                    for (;;) {
                        uint8_t *left = *(uint8_t **)(next + 8);
                        if (left == 0) {
                            break;
                        }
                        next = left;
                    }
                } else {
                    uint8_t *parent = *(uint8_t **)(cur + 4);
                    if (cur == *(uint8_t **)(parent + 0xC)) {
                        do {
                            cur = parent;
                            parent = *(uint8_t **)(parent + 4);
                        } while (cur == *(uint8_t **)(parent + 0xC));
                    }
                    if (*(uint8_t **)(cur + 0xC) != parent) {
                        next = parent;
                    } else {
                        next = cur;
                    }
                }
                {
                    void *tmp;
                    void *pos = cur;
                    FUN_005789b4(&tmp, base, &pos);
                }
                node = next;
            }
        }
        {
            uint8_t *h = *(uint8_t **)(base + 0x10);
            *(void **)(h + 0xC) = *(void **)(base + 4);
            *(uint8_t **)(base + 4) = h;
        }
        {
            uint8_t *block = *(uint8_t **)(base + 0);
            while (block != 0) {
                uint8_t *nextBlock = *(uint8_t **)(block + 0);
                *(uint8_t **)(base + 0) = nextBlock;
                FUN_00190d74(*(void **)(block + 8));
                FUN_00190d74(block);
                block = *(uint8_t **)(base + 0);
            }
        }
    }
}
return (uint32_t *)((uint8_t *)arg0);
}
