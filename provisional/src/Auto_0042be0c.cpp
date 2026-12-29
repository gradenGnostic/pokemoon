// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0048d4e4(void *arg0, uint32_t arg1);
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_0042be0c(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0042be0c");
extern "C" void Auto_0042be0c(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t *l_base = (uint8_t *)arg0;
void *l_col = *(void **)(l_base + 0x14);
if (l_col == 0) {
    FUN_0035be88(0u, 0u, 0u, 0u);
    return;
}
if (arg1 == 0xFFFFFFFFu || arg2 == 0xFFFFFFFFu || arg1 > arg2) {
    FUN_0035be88(0u, 0u, 0u, 0u);
    return;
}
*(uint32_t *)(l_base + 0x1018) = 0u;
for (uint32_t l_cur = arg1; l_cur <= arg2; l_cur++) {
    void **l_vtbl = *(void ***)l_col;
    uint32_t l_count = ((uint32_t (*)(void *))l_vtbl[5])(l_col);
    if (l_count != 0u) {
        uint32_t l_j = 0u;
        do {
            void **l_vtbl2 = *(void ***)l_col;
            void *l_item = ((void *(*)(void *, uint32_t))l_vtbl2[0])(l_col, l_j);
            void *l_ref = *(void **)(l_base + 0x10);
            uint32_t l_match = FUN_0048d4e4(l_ref, l_cur);
            if ((uintptr_t)l_item == (uintptr_t)l_match) {
                uint32_t l_accept = 1u;
                for (uint32_t l_k = 0u; l_k < 16u; l_k++) {
                    uint32_t l_slotFn = *(uint32_t *)(l_base + 0x101Cu + l_k * 8u);
                    uint32_t l_slotField = *(uint32_t *)(l_base + 0x1020u + l_k * 8u);
                    if (l_slotFn == 0u && (l_slotField & 1u) == 0u) {
                        continue;
                    }
                    uint8_t *l_target = l_base + ((int32_t)l_slotField >> 1);
                    uint32_t l_res;
                    if ((l_slotField & 1u) != 0u) {
                        uint8_t *l_tv = *(uint8_t **)l_target;
                        void *l_fn = *(void **)(l_tv + l_slotFn);
                        l_res = ((uint32_t (*)(void *, uint32_t))l_fn)(l_target, l_j);
                    } else {
                        l_res = ((uint32_t (*)(void *, uint32_t))(uintptr_t)l_slotFn)(l_target, l_j);
                    }
                    if ((l_res & l_accept) != 0u) {
                        l_accept = 1u;
                    } else {
                        l_accept = 0u;
                    }
                }
                if (l_accept != 0u) {
                    uint32_t l_idx = *(uint32_t *)(l_base + 0x1018);
                    *(uint32_t *)(l_base + 0x18u + l_idx * 4u) = l_j;
                    *(uint32_t *)(l_base + 0x1018) = l_idx + 1u;
                }
            }
            l_j++;
            void **l_vtbl3 = *(void ***)l_col;
            l_count = ((uint32_t (*)(void *))l_vtbl3[5])(l_col);
        } while (l_j < l_count);
    }
}
}
