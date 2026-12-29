// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0055e564(void *arg0, void *arg1);
void FUN_0055ddcc(void *arg0, void *arg1, void *arg2);
extern "C" void Auto_0055e42c(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0055e42c");
extern "C" void Auto_0055e42c(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t *container = (uint8_t *)arg1;
uint8_t **out = (uint8_t **)arg0;
uint8_t **first = (uint8_t **)arg2;
uint8_t **last = (uint8_t **)arg3;
uint8_t *header = *(uint8_t **)(container + 0x10);
*out = header;
if ((*first == *(uint8_t **)(header + 8)) && (*last == header) && (*(uint32_t *)(container + 0x14) != 0)) {
    uint8_t *node = *(uint8_t **)(header + 4);
    while (node != 0) {
        uint8_t *right = *(uint8_t **)(node + 0xC);
        FUN_0055e564((void *)container, (void *)right);
        uint8_t *next = *(uint8_t **)(node + 8);
        *(uint8_t **)(node + 0xC) = *(uint8_t **)(container + 4);
        *(uint8_t **)(container + 4) = node;
        node = next;
    }
    uint8_t *h = *(uint8_t **)(container + 0x10);
    *(uint8_t **)(h + 8) = h;
    *(uint8_t **)(h + 4) = 0;
    *(uint8_t **)(h + 0xC) = h;
    *(uint32_t *)(container + 0x14) = 0;
    *out = *(uint8_t **)(container + 0x10);
    return;
}
while (*first != *last) {
    uint8_t *node = *first;
    uint8_t *right = *(uint8_t **)(node + 0xC);
    if (right != 0) {
        *first = right;
        uint8_t *left = *(uint8_t **)(right + 8);
        while (left != 0) {
            *first = left;
            left = *(uint8_t **)(left + 8);
        }
    } else {
        uint8_t *parent = *(uint8_t **)(node + 4);
        uint8_t *cur = node;
        while (cur == *(uint8_t **)(parent + 0xC)) {
            cur = parent;
            *first = parent;
            parent = *(uint8_t **)(parent + 4);
        }
        if (*(uint8_t **)(*first + 0xC) != parent) {
            *first = parent;
        }
    }
    void *tmp[2];
    tmp[1] = (void *)node;
    FUN_0055ddcc((void *)tmp, (void *)container, (void *)&tmp[1]);
    *out = (uint8_t *)tmp[0];
}
}
