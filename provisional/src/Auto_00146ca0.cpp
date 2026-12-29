// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00148948(uint32_t arg0, uint32_t arg1, uintptr_t arg2, uintptr_t arg3);
extern uint32_t FUN_00148368(void *arg0, void *arg1, void *arg2);
extern void FUN_00148938(void *arg0);
extern uintptr_t DAT_00146de8;
extern uintptr_t DAT_00146dec;
extern uintptr_t DAT_00146df0;
extern uintptr_t DAT_00146df4;
extern "C" uint32_t Auto_00146ca0(void* arg0) __asm__("Auto_00146ca0");
extern "C" uint32_t Auto_00146ca0(void* arg0) {
if (arg0 == 0) {
    return 0;
}
uint8_t *self = (uint8_t *)arg0;
FUN_00148948(9u, 0x1au, (uintptr_t)DAT_00146dec, (uintptr_t)DAT_00146de8);
uint32_t count = *(uint32_t *)(self + 0x194);
uint32_t threshold = *(uint32_t *)(self + 0x198);
uint32_t newCount = count - 1u;
*(uint32_t *)(self + 0x194) = newCount;
if (newCount != threshold) {
    FUN_00148948(10u, 0x1au, (uintptr_t)DAT_00146dec, (uintptr_t)0x170u);
    return 0;
}
void **globalSlot = (void **)(uintptr_t)DAT_00146df0;
if (*globalSlot == (void *)self) {
    *globalSlot = 0;
}
FUN_00148948(10u, 0x1au, (uintptr_t)DAT_00146dec, (uintptr_t)DAT_00146df4);
void *local0 = *(void **)(self + 4);
uint32_t flags = *(uint32_t *)(self + 0x190);
void *local1 = 0;
if (FUN_00148368(local0, &local1, &local0) == 0) {
    do {
        uint32_t index = *(uint32_t *)local1;
        uint8_t *entry = self + index * 8u + 8u;
        void *obj = *(void **)entry;
        if (obj != 0) {
            void (*fn)(void *) = *(void (**)(void *))(*(uint8_t **)obj + 4);
            fn(obj);
            *(void **)entry = 0;
        }
        uint8_t *iterState = (uint8_t *)local1;
        void (*cb)(void *, void *, void *) = *(void (**)(void *, void *, void *))(iterState + 0x14);
        if (cb != 0) {
            void *cbArg1 = ((flags & 1u) != 0u) ? (void *)0 : (void *)iterState;
            cb(*(void **)(self + 4), cbArg1, (void *)(entry + 4));
        }
    } while (FUN_00148368(local0, &local1, &local0) == 0);
}
for (int32_t i = 0; i < 0x31; i++) {
    if ((flags & 1u) == 0u) {
        void *p = *(void **)(self + i * 8 + 0xC);
        if (p != 0) {
            FUN_00148938(p);
            *(void **)(self + i * 8 + 0xC) = 0;
        }
    }
}
FUN_00148938((void *)self);
return 0;
}
