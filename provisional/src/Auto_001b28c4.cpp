// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00233734(void *arg0, void *arg1);
extern "C" void Auto_001b28c4(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_001b28c4");
extern "C" void Auto_001b28c4(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) {
typedef void (*VFnOut)(void *, void *);
typedef void *(*VFnSelf)(void *);
typedef void (*VFnVoid)(void *);
uint8_t *self = (uint8_t *)arg0;
uint8_t *newObj = (uint8_t *)arg1;
uint8_t *cur = *(uint8_t **)(self + 0x18);
int32_t tmp;
(void)arg2;
(void)arg3;
if (cur == newObj) {
    if (cur == 0) {
        *(uint32_t *)(self + 0x1C) = 0;
        *(uint32_t *)(self + 0x20) = 0xFFFFFFFFu;
        return;
    }
    {
        void **vt = *(void ***)cur;
        tmp = 0;
        ((VFnOut)vt[4])(&tmp, cur);
        *(int32_t *)(self + 0x1C) = tmp;
        tmp = 0;
        ((VFnOut)vt[5])(&tmp, cur);
        *(int32_t *)(self + 0x20) = tmp;
    }
    return;
}
if (cur != 0) {
    uint32_t prev = __atomic_fetch_sub((volatile uint32_t *)(cur + 4), 1u, __ATOMIC_SEQ_CST);
    if (prev == 1u) {
        if (*(uint8_t *)(cur + 8) == 0) {
            *(uint8_t *)(cur + 8) = 1;
            void **vtOld = *(void ***)cur;
            ((VFnVoid)vtOld[1])(cur);
        }
    }
}
*(uint8_t **)(self + 0x18) = newObj;
if (newObj != 0) {
    __atomic_fetch_add((volatile uint32_t *)(newObj + 4), 1u, __ATOMIC_SEQ_CST);
    cur = *(uint8_t **)(self + 0x18);
    if (cur != 0) {
        void **vt = *(void ***)cur;
        tmp = 0;
        ((VFnOut)vt[4])(&tmp, cur);
        *(int32_t *)(self + 0x1C) = tmp;
        tmp = 0;
        ((VFnOut)vt[5])(&tmp, cur);
        *(int32_t *)(self + 0x20) = tmp;
    } else {
        *(uint32_t *)(self + 0x20) = 0xFFFFFFFFu;
        *(uint32_t *)(self + 0x1C) = 0;
    }
} else {
    *(uint32_t *)(self + 0x20) = 0xFFFFFFFFu;
    *(uint32_t *)(self + 0x1C) = 0;
}
{
    uint8_t *obj4 = *(uint8_t **)(self + 4);
    if (obj4 != 0) {
        void **vt4 = *(void ***)obj4;
        void *r = ((VFnSelf)vt4[4])(obj4);
        if (r != 0) {
            obj4 = *(uint8_t **)(self + 4);
            {
                void **vt4b = *(void ***)obj4;
                uint8_t *next = (uint8_t *)((VFnSelf)vt4b[5])(obj4);
                *(uint8_t **)(self + 4) = next;
                if (next == 0) {
                    int32_t zero = 0;
                    FUN_00233734((void *)(self + 8), (void *)&zero);
                }
            }
        }
    }
}
}
