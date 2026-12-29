// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00146778(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void *arg4, uint32_t arg5);
void FUN_00108a70(void *arg0, void *arg1);
void FUN_00148938(void *arg0);
extern "C" void Auto_00146874(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_00146874");
extern "C" void Auto_00146874(void* arg0, uint32_t arg1, void* arg2) {
uint8_t *self = (uint8_t *)arg0;
void *local_8 = 0;
if (*(void **)(self + 0x10) != 0) {
    if (FUN_00146778(arg0, 1u, 0x20u, 0u, &local_8, 0u) == 0 && local_8 != 0) {
        void *inner = *(void **)((uint8_t *)local_8 + 0x10);
        if (inner != 0) {
            FUN_00108a70(*(void **)(self + 0x10), inner);
        }
    }
    FUN_00148938(*(void **)(self + 0x10));
}
if (*(void **)(self + 0x0c) != 0) {
    for (int32_t i = 0; i < *(int32_t *)(self + 4); i++) {
        uint8_t *entry = *(uint8_t **)((uint8_t *)*(void **)(self + 0x0c) + ((uint32_t)i * 4u));
        uint32_t flags = *(uint32_t *)(entry + 0x14);
        if (((flags & 2u) != 0) && (*(void **)(entry + 0x0c) != 0)) {
            if ((flags & 4u) != 0) {
                FUN_00108a70(*(void **)(entry + 0x0c), *(void **)(entry + 0x10));
            }
            FUN_00148938(*(void **)(entry + 0x0c));
            flags = *(uint32_t *)(entry + 0x14);
            flags &= ~2u;
            *(uint32_t *)(entry + 0x14) = flags;
            *(void **)(entry + 0x0c) = 0;
            *(void **)(entry + 0x10) = 0;
        }
        if ((flags & 1u) != 0) {
            FUN_00148938(entry);
        }
    }
    FUN_00148938(*(void **)(self + 0x0c));
    *(void **)(self + 0x0c) = 0;
}
uint32_t selfFlags = *(uint32_t *)(self + 0x14);
if ((selfFlags & 1u) != 0) {
    FUN_00148938(self);
}
}
