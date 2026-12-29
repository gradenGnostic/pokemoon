// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_003b04c4(void);
extern "C" void* Auto_00583194(void* arg0, uint32_t arg1) __asm__("Auto_00583194");
extern "C" void* Auto_00583194(void* arg0, uint32_t arg1) {
uint8_t *l_self = (uint8_t *)arg0;
uint32_t l_f4 = *(uint32_t *)(l_self + 4);
uint32_t l_fc = *(uint32_t *)(l_self + 0x0c);
uint32_t l_needed = l_f4 + arg1;
if (l_f4 < l_fc) {
    if (l_needed < l_fc) {
        l_needed = l_fc;
    }
}
uint32_t l_cap = *(uint32_t *)(l_self + 8);
if (l_cap == l_needed) {
    void *l_ptr = (void *)(*(uint8_t **)(l_self + 0x10) + arg1 * 4u);
    *(void **)(l_self + 0x14) = l_ptr;
    return l_ptr;
}
uint8_t *l_newBuf = 0;
uint32_t l_copied = 0;
if (l_needed != 0u) {
    void *l_allocObj = *(void **)FUN_003b04c4();
    uint8_t *l_vt = *(uint8_t **)l_allocObj;
    void *(*l_allocFn)(void *, uint32_t, uint32_t) = (void *(*)(void *, uint32_t, uint32_t))(uintptr_t)*(uint32_t *)l_vt;
    l_newBuf = (uint8_t *)l_allocFn(l_allocObj, l_needed * 4u, 0x20u);
    uint8_t *l_begin = *(uint8_t **)(l_self + 0x10);
    uint8_t *l_end = *(uint8_t **)(l_self + 0x14);
    uint32_t l_existing = (uint32_t)((l_end - l_begin) >> 2);
    if (arg1 < l_existing) {
        l_copied = arg1;
    } else {
        l_copied = l_existing;
    }
    uint32_t l_i = 0u;
    while (l_i < l_copied) {
        *(uint32_t *)(l_newBuf + l_i * 4u) = *(uint32_t *)(l_begin + l_i * 4u);
        l_i = l_i + 1u;
    }
}
uint8_t *l_oldBegin = *(uint8_t **)(l_self + 0x10);
if (l_oldBegin != 0) {
    void *l_allocObj2 = *(void **)FUN_003b04c4();
    uint8_t *l_vt2 = *(uint8_t **)l_allocObj2;
    void (*l_freeFn)(void *, void *) = (void (*)(void *, void *))(uintptr_t)*(uint32_t *)(l_vt2 + 4);
    l_freeFn(l_allocObj2, (void *)l_oldBegin);
    *(uint32_t *)(l_self + 0x14) = 0u;
    *(uint32_t *)(l_self + 0x10) = 0u;
    *(uint32_t *)(l_self + 8) = 0u;
}
*(uint32_t *)(l_self + 8) = l_needed;
*(uint8_t **)(l_self + 0x10) = l_newBuf;
void *l_result = (void *)(l_newBuf + l_copied * 4u);
*(void **)(l_self + 0x14) = l_result;
return l_result;
}
