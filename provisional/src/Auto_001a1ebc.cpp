// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00190d74(void *ptr);
void FUN_0056e83c(void *arg0, void *arg1, void *arg2, void *arg3);
extern "C" uint32_t* Auto_001a1ebc(uint32_t* arg0) __asm__("Auto_001a1ebc");
extern "C" uint32_t* Auto_001a1ebc(uint32_t* arg0) {
uint8_t *base = (uint8_t *)arg0;
uint8_t *arr = *(uint8_t **)(base + 4);
if (arr != 0) {
    uint32_t count = *(uint32_t *)base;
    uint32_t i;
    for (i = 0; i < *(uint32_t *)base; i = i + 1) {
        uint8_t *obj = ((uint8_t **)arr)[i];
        if (obj != 0) {
            uint8_t *vptr = *(uint8_t **)obj;
            ((void (*)(uint8_t *, uint32_t))(*(uintptr_t *)(vptr + 0xC)))(obj, 1);
        }
    }
    for (i = 0; i < *(uint32_t *)base; i = i + 1) {
        uint8_t *obj = ((uint8_t **)arr)[i];
        if (obj != 0) {
            uint8_t *vptr = *(uint8_t **)obj;
            ((void (*)(uint8_t *))(*(uintptr_t *)(vptr + 4)))(obj);
        }
    }
    FUN_00190d74(arr);
}
FUN_00190d74(*(void **)(base + 0x24));
{
    uint8_t *sub = base + 8;
    uint8_t *node = *(uint8_t **)(sub + 0x10);
    if (node != 0) {
        void *tmp0 = *(void **)(node + 8);
        void *tmp1 = node;
        void *tmp2 = 0;
        FUN_0056e83c(&tmp2, sub, &tmp0, &tmp1);
        node = *(uint8_t **)(sub + 0x10);
        *(void **)(node + 0xC) = *(void **)(sub + 4);
        *(uint8_t **)(sub + 4) = node;
    }
    while (*(uint8_t **)sub != 0) {
        uint8_t *n = *(uint8_t **)sub;
        *(uint8_t **)sub = *(uint8_t **)n;
        FUN_00190d74(*(void **)(n + 8));
        FUN_00190d74(n);
    }
}
return arg0;
}
