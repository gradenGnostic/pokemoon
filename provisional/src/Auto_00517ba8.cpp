// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053d7fc(void *arg0);
extern "C" void Auto_00517ba8() __asm__("Auto_00517ba8");
extern "C" void Auto_00517ba8() {
uint8_t *r8 = *(uint8_t **)(uintptr_t)0x00517CD0u;
uint8_t *base = *(uint8_t **)(uintptr_t)r8;
if (base == 0) {
    return;
}
uint8_t *sb = **(uint8_t ***)(uintptr_t)0x00517CD4u;
uint8_t *fn_slot = *(uint8_t **)(uintptr_t)0x00517CD8u;
uint32_t r6 = 0u;
do {
    base = *(uint8_t **)(uintptr_t)r8;
    uint8_t *node = *(uint8_t **)((uintptr_t)base + (uintptr_t)r6 * 4u);
    if (node != 0) {
        do {
            uint32_t type = *(uint32_t *)((uintptr_t)node + 4u);
            uint8_t *next = *(uint8_t **)((uintptr_t)node + 12u);
            if (type == 0u) {
                void *obj = *(void **)((uintptr_t)node + 8u);
                if (obj != 0) {
                    FUN_0053d7fc((void *)node);
                    void (*fn)(uint32_t, uint32_t, uint32_t, void *) = *(void (**)(uint32_t, uint32_t, uint32_t, void *))(uintptr_t)fn_slot;
                    if (fn != 0) {
                        void *obj_reloaded = *(void **)((uintptr_t)node + 8u);
                        fn(0x10000u, 0x100u, 0u, obj_reloaded);
                        void (*fn2)(uint32_t, uint32_t, uint32_t, void *) = *(void (**)(uint32_t, uint32_t, uint32_t, void *))(uintptr_t)fn_slot;
                        if (fn2 != 0) {
                            fn2(0x10000u, 0x100u, 0u, (void *)node);
                        }
                    }
                } else {
                    void (*fn2)(uint32_t, uint32_t, uint32_t, void *) = *(void (**)(uint32_t, uint32_t, uint32_t, void *))(uintptr_t)fn_slot;
                    if (fn2 != 0) {
                        fn2(0x10000u, 0x100u, 0u, (void *)node);
                    }
                }
            } else if (type == 1u) {
                void *obj = *(void **)((uintptr_t)node + 8u);
                if (obj != 0) {
                    void (*fn)(uint32_t, uint32_t, uint32_t, void *) = *(void (**)(uint32_t, uint32_t, uint32_t, void *))(uintptr_t)fn_slot;
                    if (fn != 0) {
                        fn(0x10000u, 0x100u, 0u, obj);
                        void (*fn2)(uint32_t, uint32_t, uint32_t, void *) = *(void (**)(uint32_t, uint32_t, uint32_t, void *))(uintptr_t)fn_slot;
                        if (fn2 != 0) {
                            fn2(0x10000u, 0x100u, 0u, (void *)node);
                        }
                    }
                } else {
                    void (*fn2)(uint32_t, uint32_t, uint32_t, void *) = *(void (**)(uint32_t, uint32_t, uint32_t, void *))(uintptr_t)fn_slot;
                    if (fn2 != 0) {
                        fn2(0x10000u, 0x100u, 0u, (void *)node);
                    }
                }
            }
            node = next;
        } while (node != 0);
    }
    r6 = r6 + 1u;
} while (r6 < 0x200u);
void (*fn3)(uint32_t, uint32_t, uint32_t, void *) = *(void (**)(uint32_t, uint32_t, uint32_t, void *))(uintptr_t)fn_slot;
if (fn3 != 0) {
    uint8_t *base2 = *(uint8_t **)(uintptr_t)r8;
    void *obj = *(void **)((uintptr_t)base2 + 0x800u);
    fn3(0x10000u, 0x100u, 0u, obj);
}
*(uint32_t *)((uintptr_t)sb + 0x5DCu) = 0u;
*(uint32_t *)((uintptr_t)sb + 0x5D8u) = 0u;
*(uint32_t *)(uintptr_t)r8 = 0u;
}
