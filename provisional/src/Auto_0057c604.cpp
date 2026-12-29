// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00328118(void*);
void FUN_0057c604(uint8_t* arg0, uint8_t* arg1, int32_t arg2);
extern "C" void Auto_0057c604(uint8_t* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_0057c604");
extern "C" void Auto_0057c604(uint8_t* arg0, uint8_t* arg1, int32_t arg2) {
uint32_t targetType = *(uint32_t *)(*(uint8_t **)(uintptr_t)0x0057C774u);
auto checkAndRegister = [&](uint8_t *node) {
    uint8_t *sub = node + 8;
    uintptr_t *vptr = *(uintptr_t **)sub;
    typedef void *(*QueryFn)(void *);
    QueryFn query = (QueryFn)vptr[2];
    uint8_t *r = (uint8_t *)query(sub);
    uint8_t *found = 0;
    if (r != 0) {
        uint8_t *cur = r;
        do {
            if (*(uint32_t *)cur == targetType) {
                found = node;
                break;
            }
            cur = *(uint8_t **)(cur + 4);
        } while (cur != 0);
    }
    if (found != 0) {
        uint8_t *res = (uint8_t *)FUN_00328118(*(void **)(arg1 + 8));
        int32_t idx = *(int32_t *)(res + 0x7c);
        uint8_t *basePtr = *(uint8_t **)(arg1 + 4);
        *(uint8_t **)(basePtr + 0x168 + (idx * 4)) = res;
        typedef void (*RegisterFn)(void *, void *);
        RegisterFn reg = ((RegisterFn *)*(uintptr_t **)basePtr)[4];
        reg(basePtr, res);
    }
};
checkAndRegister(arg0);
for (uint8_t *it = *(uint8_t **)(arg0 + 0x18); it != 0; it = *(uint8_t **)(it + 0x18)) {
    checkAndRegister(it);
}
if (arg2 != 0) {
    int32_t nextDepth = arg2 - 1;
    uint8_t *child = *(uint8_t **)(arg0 + 0x10);
    if (child != 0) {
        FUN_0057c604(child, arg1, nextDepth);
    }
    for (uint8_t *it = *(uint8_t **)(arg0 + 0x18); it != 0; it = *(uint8_t **)(it + 0x18)) {
        uint8_t *c = *(uint8_t **)(it + 0x10);
        if (c != 0) {
            FUN_0057c604(c, arg1, nextDepth);
        }
    }
}
}
