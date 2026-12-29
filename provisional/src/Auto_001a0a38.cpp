// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00245a60(void);
void FUN_0022fff8(void *arg0, void *arg1);
void FUN_00247704(void *arg0, void *arg1);
void FUN_0023ed14(void);
void *FUN_00236b80(uint32_t arg0);
void FUN_001ada1c(void *arg0);
extern uint8_t *g_ptr_001a0b68;
extern "C" void Auto_001a0a38(void* arg0) __asm__("Auto_001a0a38");
extern "C" void Auto_001a0a38(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *ctx = (uint8_t *)FUN_00245a60();
uint8_t *obj = ctx + 0x50;
((void (*)(void *))(*(uintptr_t *)((uint8_t *)(*(uintptr_t *)obj) + 8)))(obj);
uint8_t *p = *(uint8_t **)(self + 0x10);
if (p != 0) {
    uint8_t *q = *(uint8_t **)(self + 8);
    if (q != 0) {
        FUN_0022fff8(p, q);
    } else {
        void *ctx3 = FUN_00245a60();
        FUN_00247704(ctx3, p);
    }
    uint32_t count = __atomic_sub_fetch((uint32_t *)(p + 4), 1u, __ATOMIC_SEQ_CST);
    if (count == 0) {
        if (*(uint8_t *)(p + 8) == 0) {
            *(uint8_t *)(p + 8) = 1;
            ((void (*)(void *))(*(uintptr_t *)((uint8_t *)(*(uintptr_t *)p) + 4)))(p);
        }
    }
    *(uint8_t **)(self + 0x10) = 0;
    if (*g_ptr_001a0b68 != 0) {
        uint8_t *ctx2 = (uint8_t *)FUN_00245a60();
        uint8_t *obj2 = ctx2 + 0x50;
        ((void (*)(void *))(*(uintptr_t *)((uint8_t *)(*(uintptr_t *)obj2) + 8)))(obj2);
        FUN_0023ed14();
        ((void (*)(void *))(*(uintptr_t *)((uint8_t *)(*(uintptr_t *)obj2) + 12)))(obj2);
    } else {
        FUN_0023ed14();
    }
    void *s = FUN_00236b80(1u);
    if (*(uint8_t *)((uint8_t *)s + 0x1c) != 0) {
        void *s2 = FUN_00236b80(1u);
        FUN_001ada1c((uint8_t *)s2 + 0x18);
    }
}
((void (*)(void *))(*(uintptr_t *)((uint8_t *)(*(uintptr_t *)obj) + 12)))(obj);
}
