// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00245a60(void);
extern void FUN_0053f7b4(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_001850cc(uint32_t arg0, uint32_t arg1) __asm__("Auto_001850cc");
extern "C" void Auto_001850cc(uint32_t arg0, uint32_t arg1) {
uint32_t ctx = FUN_00245a60();
uintptr_t obj = (uintptr_t)ctx + 0x50;
uintptr_t vtbl = *(uintptr_t *)obj;
((void (*)(uintptr_t))(*(uintptr_t *)(vtbl + 8)))(obj);

uint16_t orig = *(uint16_t *)(arg0 + 0x20);
uint16_t cur = (uint16_t)(orig + 1);
for (;;) {
    *(uint16_t *)(arg0 + 0x20) = cur;
    if (cur == 0) {
        cur = (uint16_t)(*(uint16_t *)(arg0 + 0x20) + 1);
        continue;
    }

    uintptr_t root = *(uintptr_t *)(arg0 + 0x14);
    uintptr_t node = root;
    uintptr_t it = *(uintptr_t *)(node + 4);
    while (it != 0) {
        uint16_t nodeKey = *(uint16_t *)(it + 0x10);
        if (nodeKey >= cur) {
            node = it;
            it = *(uintptr_t *)(it + 8);
        } else {
            it = *(uintptr_t *)(it + 0xC);
        }
    }

    uintptr_t found = root;
    if (node != root && *(uint16_t *)(node + 0x10) <= cur) {
        found = node;
    }

    uintptr_t rootNow = *(uintptr_t *)(arg0 + 0x14);
    if (found != rootNow && *(uintptr_t *)(found + 0x14) != 0) {
        cur = (uint16_t)(*(uint16_t *)(arg0 + 0x20) + 1);
        continue;
    }

    *(uint16_t *)(arg1 + 0x60) = orig;
    FUN_0053f7b4((uint32_t)arg0, (uint32_t)arg1);
    vtbl = *(uintptr_t *)obj;
    ((void (*)(uintptr_t))(*(uintptr_t *)(vtbl + 0xC)))(obj);
    return;
}
}
