// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0042fd10(void* arg0, void* arg1) __asm__("Auto_0042fd10");
extern "C" void Auto_0042fd10(void* arg0, void* arg1) {
if (arg1 == 0) {
    return;
}
uint8_t *base = (uint8_t *)arg0 + 0x2c;
uint8_t *node = *(uint8_t **)(base + 0x18);
if (node != 0) {
    do {
        uint8_t *obj = *(uint8_t **)node;
        uint8_t *nextNode = *(uint8_t **)(node + 8);
        if (*(void **)obj == arg1) {
            uint8_t *head = *(uint8_t **)(base + 0x18);
            if (head == node && *(uint8_t **)(node + 4) == 0) {
                uint8_t *n = *(uint8_t **)(node + 8);
                *(uint8_t **)(base + 0x18) = n;
                if (n != 0) {
                    *(uint8_t **)(n + 4) = 0;
                }
            } else {
                uint8_t *prev = *(uint8_t **)(node + 4);
                uint8_t *nextLink = *(uint8_t **)(node + 8);
                *(uint8_t **)(prev + 8) = nextLink;
                if (nextLink != 0) {
                    *(uint8_t **)(nextLink + 4) = prev;
                }
            }
            *(uint8_t **)(node + 8) = 0;
            *(uint8_t **)(node + 4) = 0;
            uint8_t *freeHead = *(uint8_t **)(base + 0x14);
            uint32_t index = *(uint32_t *)(node + 0x0c);
            if (freeHead != 0) {
                *(uint8_t **)(freeHead + 4) = node;
                *(uint8_t **)(node + 8) = *(uint8_t **)(base + 0x14);
            }
            *(uint8_t **)(base + 0x14) = node;
            uint32_t count = *(uint32_t *)(base + 0x1c);
            uint32_t last = count - 1;
            if (last > index) {
                do {
                    uint8_t *array = *(uint8_t **)(base + 0x0c);
                    uint8_t *moved = *(uint8_t **)(array + (index + 1) * 4);
                    *(uint8_t **)(array + index * 4) = moved;
                    *(uint32_t *)(moved + 0x0c) = index;
                    index = index + 1;
                    count = *(uint32_t *)(base + 0x1c);
                    last = count - 1;
                } while (last > index);
            }
            {
                uint32_t count2 = *(uint32_t *)(base + 0x1c);
                uint8_t *array2 = *(uint8_t **)(base + 0x0c);
                *(uint8_t **)(array2 + (count2 - 1) * 4) = 0;
                *(uint32_t *)(base + 0x1c) = count2 - 1;
            }
        }
        node = nextNode;
    } while (node != 0);
}
{
    typedef void (*VFunc)(void *);
    uint8_t *vptr = *(uint8_t **)arg1;
    VFunc fn = *(VFunc *)(vptr + 4);
    fn(arg1);
}
}
