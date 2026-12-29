// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_001de5f0(void *arg0);
void *FUN_001b08ec(void *arg0);
void FUN_00190d74(void *arg0);
extern "C" int32_t Auto_001f6800(void* arg0) __asm__("Auto_001f6800");
extern "C" int32_t Auto_001f6800(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
*(uintptr_t *)self = *(uintptr_t *)(uintptr_t)0x001F6918u;

uint8_t *sentinel = *(uint8_t **)(self + 0x3c);
uint8_t *node = *(uint8_t **)sentinel;
while (node != *(uint8_t **)(self + 0x3c)) {
    uint8_t *obj = *(uint8_t **)(node + 8);
    uintptr_t *vt = *(uintptr_t **)obj;
    void (*fn)(void *) = (void (*)(void *))vt[0x20 / sizeof(uintptr_t)];
    fn((void *)obj);
    node = *(uint8_t **)node;
}

uint8_t *p = (uint8_t *)FUN_001de5f0((void *)(self + 0x78));
uint8_t *q = (uint8_t *)FUN_001b08ec((void *)(p - 0x30));
uint8_t *r4 = q - 0x1c;
uint8_t *hdr = *(uint8_t **)(q - 0x0c);
if (hdr != (uint8_t *)0) {
    uint8_t *cur = *(uint8_t **)hdr;
    while (cur != hdr) {
        uint8_t *next = *(uint8_t **)cur;
        uint8_t *prev = *(uint8_t **)(cur + 4);
        *(uint8_t **)prev = next;
        *(uint8_t **)(next + 4) = prev;
        *(uint32_t *)(r4 + 0x14) = *(uint32_t *)(r4 + 0x14) - 1u;
        uint8_t *freeNode = *(uint8_t **)(r4 + 4);
        *(uint8_t **)cur = freeNode;
        *(uint8_t **)(r4 + 4) = cur;
        cur = next;
    }

    uint8_t *sent3 = *(uint8_t **)(r4 + 0x10);
    uint8_t *freeList = *(uint8_t **)(r4 + 4);
    *(uint8_t **)sent3 = freeList;
    *(uint8_t **)(r4 + 4) = sent3;

    uint8_t *it = *(uint8_t **)r4;
    while (it != (uint8_t *)0) {
        uint8_t *nextIt = *(uint8_t **)it;
        *(uint8_t **)r4 = nextIt;
        FUN_00190d74(*(void **)(it + 8));
        FUN_00190d74((void *)it);
        it = *(uint8_t **)r4;
    }

    *(uint32_t *)(r4 + 4) = 0u;
    *(uint32_t *)(r4 + 8) = 0u;
    *(uint32_t *)(r4 + 0x0c) = 0u;
}

uint8_t *ret = (uint8_t *)FUN_001b08ec((void *)(r4 - 0x28));
return (int32_t)(uintptr_t)((uint8_t *)ret - 4);
}
