// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003e2258;
extern uint32_t g_003e225c;
extern uint32_t g_003e2260;
void *FUN_004b4a00(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void *FUN_003e30a4(void *obj, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t *a4, uint8_t *a5, uint32_t a6);
void *FUN_003e2f3c(void *obj, uint32_t a1, uint32_t a2, uint32_t a3);
void *FUN_00408688(void *obj);
void FUN_004082ac(void *arg0, void *arg1);
void FUN_004081fc(void *arg0);
void FUN_003e0468(void *arg0);
void FUN_003e03bc(void *arg0);
extern "C" uint32_t Auto_003e2108(void* arg0, uint32_t arg1, uint32_t* arg2, uint8_t* arg3, uint8_t arg4) __asm__("Auto_003e2108");
extern "C" uint32_t Auto_003e2108(void* arg0, uint32_t arg1, uint32_t* arg2, uint8_t* arg3, uint8_t arg4) {
uint8_t *self = (uint8_t *)arg0;
if (*(self + 4) == 0) {
    uint32_t base = *(uint32_t *)(self + 8);
    if (arg2 != (uint32_t *)0 && arg3 != (uint8_t *)0) {
        void *tmp = FUN_004b4a00(0x18u, base, 1u);
        if (tmp != (void *)0) {
            tmp = FUN_003e30a4(tmp, *(uint32_t *)(self + 8), *(uint32_t *)(self + 12), arg1, arg2, arg3, (uint32_t)arg4);
        }
        *(void **)(self + 0x14) = tmp;
    } else {
        void *tmp = FUN_004b4a00(g_003e2258, base, 1u);
        if (tmp != (void *)0) {
            tmp = FUN_003e2f3c(tmp, *(uint32_t *)(self + 8), *(uint32_t *)(self + 12), (uint32_t)arg4);
        }
        *(void **)(self + 0x10) = tmp;
    }

    void *obj = FUN_004b4a00(g_003e225c, *(uint32_t *)(self + 8), 1u);
    if (obj != (void *)0) {
        obj = FUN_00408688(obj);
    }
    *(void **)(self + 0x18) = obj;

    void *obj2 = FUN_004b4a00(4u, *(uint32_t *)(self + 8), 1u);
    if (obj2 != (void *)0) {
        *(uint32_t *)obj2 = g_003e2260;
    }
    *(void **)(self + 0x1c) = obj2;

    void *f18 = *(void **)(self + 0x18);
    *(uint32_t *)((uint8_t *)f18 + 0x5910) = *(uint32_t *)(self + 0x0c);
    void *f18b = *(void **)(self + 0x18);
    void *f1c = *(void **)(self + 0x1c);
    *(void **)((uint8_t *)f18b + 0x5918) = f1c;
    FUN_004082ac(*(void **)(self + 0x18), *(void **)(self + 0x10));
    FUN_004081fc(*(void **)(self + 0x18));
}

if (*(void **)(self + 0x18) != (void *)0 && *(void **)(self + 0x1c) != (void *)0) {
    FUN_003e0468((void *)self);
    return 1u;
}
FUN_003e03bc((void *)self);
return 0u;
}
