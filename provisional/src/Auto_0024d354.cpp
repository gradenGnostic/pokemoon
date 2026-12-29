// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_0024e4e0(void *allocator, uint32_t units);
void FUN_0024e4ac(void *allocator, void *ptr, uint32_t units);
void FUN_002fec20(void *dst, const void *src, uint32_t size);
int32_t FUN_00100c78(const void *lhs, const void *rhs, uint32_t size);
void FUN_0024ca14(void *ctx, void *buf);
void FUN_0024c920(void *out, void *ctx, void *buf);
void FUN_00555e90(void *obj);
void FUN_00555ca0(void *obj);
void FUN_00555c58(void *obj, void *value, uint8_t tag);
extern "C" uint32_t Auto_0024d354(void* arg0, void* arg1) __asm__("Auto_0024d354");
extern "C" uint32_t Auto_0024d354(void* arg0, void* arg1) {
uint8_t *p0 = (uint8_t *)arg0;
uint8_t *p1 = (uint8_t *)arg1;
uint8_t *base = *(uint8_t **)p1;
uint8_t *sentinel = base + 0x14;
uint8_t *cur = *(uint8_t **)(base + 0x18);
if (cur == sentinel) {
    return 1;
}
do {
    uint32_t units = (*(uint32_t *)(p0 + 0x10) + 0x0Fu) >> 4;
    uint8_t *buf = (uint8_t *)FUN_0024e4e0(*(void **)p0, units);
    if (buf == 0) {
        return 0;
    }
    FUN_002fec20(buf, *(void **)(base + 0x24), *(uint32_t *)(p0 + 0x10));
    {
        uint8_t *info = *(uint8_t **)(cur + 8);
        uint32_t idx = *(uint32_t *)(info + 0x14);
        buf[idx] = 1;
    }
    {
        uint8_t *it = *(uint8_t **)(sentinel + 4);
        while (it != sentinel) {
            if (it != cur && *(uint8_t *)(it + 0x0e) == *(uint8_t *)(cur + 0x0e)) {
                uint8_t *info2 = *(uint8_t **)(it + 8);
                uint32_t idx2 = *(uint32_t *)(info2 + 0x14);
                buf[idx2] = 1;
                uint8_t *next = *(uint8_t **)it;
                uint8_t *prev = *(uint8_t **)(it + 4);
                *(uint8_t **)(next + 4) = prev;
                *(uint8_t **)(prev + 0) = next;
                FUN_00555e90(it + 8);
                FUN_0024e4ac(*(void **)(sentinel + 8), it, 2);
                it = prev;
            } else {
                it = *(uint8_t **)(it + 4);
            }
        }
    }
    FUN_0024ca14(p0, buf);
    if (FUN_00100c78(buf, *(void **)(base + 0x24), *(uint32_t *)(p0 + 0x10)) != 0) {
        void *slot0 = 0;
        void *slot1 = 0;
        FUN_0024c920(&slot0, p0, buf);
        if (slot0 == 0) {
            return 0;
        }
        {
            uint8_t *listHead = base + 8;
            uint8_t *node = (uint8_t *)FUN_0024e4e0(*(void **)(base + 0x10), 2);
            if (node == 0) {
                return 0;
            }
            FUN_00555ca0(node + 8);
            {
                uint8_t *oldFirst = *(uint8_t **)listHead;
                *(uint8_t **)node = oldFirst;
                *(uint8_t **)(node + 4) = listHead;
                *(uint8_t **)listHead = node;
                *(uint8_t **)(oldFirst + 4) = node;
            }
            slot1 = slot0;
            FUN_00555c58(node + 8, &slot1, *(uint8_t *)(cur + 0x0e));
        }
    }
    FUN_0024e4ac(*(void **)p0, buf, units);
    {
        uint8_t *nextCur = *(uint8_t **)cur;
        uint8_t *prevCur = *(uint8_t **)(cur + 4);
        *(uint8_t **)(nextCur + 4) = prevCur;
        *(uint8_t **)(prevCur + 0) = nextCur;
        FUN_00555e90(cur + 8);
        FUN_0024e4ac(*(void **)(sentinel + 8), cur, 2);
        cur = prevCur;
    }
} while (cur != sentinel);
return 1;
}
