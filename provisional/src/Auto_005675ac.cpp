// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00566f50(void* arg0, void* arg1, void* arg2);
void FUN_00567700(void* arg0, void* arg1);
extern "C" void Auto_005675ac(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_005675ac");
extern "C" void Auto_005675ac(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t *container = (uint8_t *)arg1;
uint8_t *header = *(uint8_t **)(container + 0x10);
*(uint8_t **)arg0 = header;
if (*(uint8_t **)arg2 == *(uint8_t **)(header + 8) && *(uint8_t **)arg3 == header && *(uint32_t *)(container + 0x14) != 0) {
    uint8_t *node = *(uint8_t **)(header + 4);
    while (node != 0) {
        uint8_t *left = *(uint8_t **)(node + 8);
        FUN_00567700(arg1, *(uint8_t **)(node + 0x0c));
        *(uint8_t **)(node + 0x0c) = *(uint8_t **)(container + 4);
        *(uint8_t **)(container + 4) = node;
        node = left;
    }
    uint8_t *h = *(uint8_t **)(container + 0x10);
    *(uint8_t **)(h + 8) = h;
    *(uint8_t **)(h + 4) = 0;
    *(uint8_t **)(h + 0x0c) = h;
    *(uint32_t *)(container + 0x14) = 0;
    *(uint8_t **)arg0 = *(uint8_t **)(container + 0x10);
} else if (*(uint8_t **)arg2 != *(uint8_t **)arg3) {
    do {
        uint8_t *cur = *(uint8_t **)arg2;
        uint8_t *eraseNode = cur;
        uint8_t *right = *(uint8_t **)(cur + 0x0c);
        if (right != 0) {
            cur = right;
            *(uint8_t **)arg2 = cur;
            uint8_t *leftChild;
            while ((leftChild = *(uint8_t **)(cur + 8)) != 0) {
                cur = leftChild;
                *(uint8_t **)arg2 = cur;
            }
        } else {
            uint8_t *parent = *(uint8_t **)(cur + 4);
            if (cur == *(uint8_t **)(parent + 0x0c)) {
                do {
                    cur = parent;
                    *(uint8_t **)arg2 = cur;
                    parent = *(uint8_t **)(parent + 4);
                } while (cur == *(uint8_t **)(parent + 0x0c));
            }
            if (*(uint8_t **)(*(uint8_t **)arg2 + 0x0c) != parent) {
                *(uint8_t **)arg2 = parent;
            }
        }
        {
            void *tmp = 0;
            void *erasePtr = eraseNode;
            FUN_00566f50(&tmp, arg1, &erasePtr);
            *(void **)arg0 = tmp;
        }
    } while (*(uint8_t **)arg2 != *(uint8_t **)arg3);
}
}
