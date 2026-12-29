// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00232050(void *arg0);
void FUN_005750f4(void *arg0, void *arg1, void *arg2);
extern "C" uint32_t Auto_00180824(void* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_00180824");
extern "C" uint32_t Auto_00180824(void* arg0, uint32_t arg1, int32_t arg2) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *p = (uint8_t *)FUN_00232050(arg0);
if (p != 0) {
    p = *(uint8_t **)(p + 12);
}
uint8_t *obj = p + 0x50;
void **vt = *(void ***)obj;
((void (*)(void *))vt[2])(obj);

uint8_t *endNode = *(uint8_t **)(self + 0xBC);
uint8_t *node = endNode;
uint8_t *cur = *(uint8_t **)(endNode + 4);
if (cur != 0) {
    do {
        uint32_t k = *(uint32_t *)(cur + 0x10);
        if (k >= arg1) {
            node = cur;
            cur = *(uint8_t **)(cur + 8);
        } else {
            cur = *(uint8_t **)(cur + 12);
        }
    } while (cur != 0);
}
if (node == endNode || *(uint32_t *)(node + 0x10) > arg1) {
    node = endNode;
}

while (node != endNode) {
    if (*(uint32_t *)(node + 0x10) != arg1) {
        break;
    }
    if (*(int32_t *)(node + 0x14) == arg2) {
        void *nodePtr = node;
        void *outIt = 0;
        FUN_005750f4(&outIt, self + 0xAC, &nodePtr);
        ((void (*)(void *))(*(void ***)obj)[3])(obj);
        return 1;
    }
    {
        uint8_t *right = *(uint8_t **)(node + 12);
        if (right != 0) {
            uint8_t *left;
            while ((left = *(uint8_t **)(right + 8)) != 0) {
                right = left;
            }
            node = right;
        } else {
            uint8_t *parent = *(uint8_t **)(node + 4);
            uint8_t *n = node;
            if (n == *(uint8_t **)(parent + 12)) {
                do {
                    n = parent;
                    parent = *(uint8_t **)(parent + 4);
                } while (n == *(uint8_t **)(parent + 12));
            }
            if (*(uint8_t **)(n + 12) != parent) {
                n = parent;
            }
            node = n;
        }
    }
}

((void (*)(void *))(*(void ***)obj)[3])(obj);
return 0;
}
