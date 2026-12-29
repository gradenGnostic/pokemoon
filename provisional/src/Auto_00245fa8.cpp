// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00554c38(void *arg0, void *arg1, void *arg2);
extern "C" void Auto_00245fa8(void* arg0, void* arg1) __asm__("Auto_00245fa8");
extern "C" void Auto_00245fa8(void* arg0, void* arg1) {
typedef void (*Fn)(void *);
uint8_t *base = (uint8_t *)arg0;
uint8_t *it = (uint8_t *)arg1;
uint8_t *lockObj = base + 0x78;
uint8_t *endField = it + 0x0C;

Fn *vt = *(Fn **)lockObj;
vt[2](lockObj);
uint8_t *cur = *(uint8_t **)(it + 4);
uint8_t *endVal = *(uint8_t **)endField;
uint32_t isEmpty = (cur == endVal) ? 1u : 0u;
vt = *(Fn **)lockObj;
vt[3](lockObj);

if (isEmpty != 0u) {
    return;
}

uint8_t sl = 1;
for (;;) {
    uint8_t *node = cur;
    if (node[0x14] == 0) {
        vt = *(Fn **)lockObj;
        vt[2](lockObj);
        uintptr_t outNode = 0;
        uintptr_t inNode = (uintptr_t)cur;
        FUN_00554c38(&outNode, (void *)it, &inNode);
        cur = (uint8_t *)outNode;
        vt = *(Fn **)lockObj;
        vt[3](lockObj);

        int32_t newVal = __atomic_sub_fetch((int32_t *)(node + 4), 1, __ATOMIC_SEQ_CST);
        if (newVal == 0) {
            if (node[8] == 0) {
                node[8] = sl;
                Fn *nvt = *(Fn **)node;
                nvt[1](node);
            }
        }
    }

    vt = *(Fn **)lockObj;
    vt[2](lockObj);
    endVal = *(uint8_t **)endField;
    vt = *(Fn **)lockObj;
    if (cur == endVal) {
        vt[3](lockObj);
        return;
    }
    vt[3](lockObj);
}
}
