// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_004b499c(uint32_t size, uint32_t ctx, uint32_t flag);
extern void FUN_002e6c68(void *self, void *p84, uint32_t field8c, void *buf, uint32_t count);
extern void FUN_00357cd8(void *ptr);
extern void FUN_002ec3c8(void *obj, uint32_t index, uint32_t value);
extern uint32_t *PTR_DAT_002cbf80;
extern "C" void Auto_002cbe34(void* arg0) __asm__("Auto_002cbe34");
extern "C" void Auto_002cbe34(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint32_t count = *(uint32_t *)(self + 0x94);
uint32_t p84 = *(uint32_t *)(self + 0x84);
uint32_t alloc_ctx = *(uint32_t *)((uint8_t *)(uintptr_t)p84 + 4);
uint8_t *buf = (uint8_t *)FUN_004b499c(count * 36u, alloc_ctx, 1u);
if (count != 0) {
    uint8_t *srcbase = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 0x90);
    uint32_t i = 0;
    do {
        uint8_t *entry = buf + i * 36u;
        uint8_t *src = srcbase + i * 28u;
        uint32_t *pglob = PTR_DAT_002cbf80;
        *(uint32_t *)(entry + 0) = i;
        *(uint32_t *)(entry + 4) = *(uint32_t *)(src + 0);
        *(uint32_t *)(entry + 8) = *(uint32_t *)(src + 4);
        *(uint32_t *)(entry + 12) = *(uint32_t *)(src + 8);
        *(uint32_t *)(entry + 16) = *(uint32_t *)(src + 12);
        *(uint32_t *)(entry + 20) = *(uint32_t *)(src + 16);
        *(uint32_t *)(entry + 24) = *(uint32_t *)(src + 20);
        *(uint32_t *)(entry + 28) = *pglob;
        *(uint32_t *)(entry + 32) = *pglob;
        i++;
    } while (i < count);
}
FUN_002e6c68(arg0, (void *)(uintptr_t)p84, *(uint32_t *)(self + 0x8c), (void *)buf, count);
FUN_00357cd8((void *)buf);
if (*(uint8_t *)(self + 0xdb) != 0) {
    void *obj = (void *)(uintptr_t)*(uint32_t *)(self + 0x10);
    uint32_t n = *(uint32_t *)(self + 0x94);
    uint32_t j = 0;
    if (n != 0) {
        do {
            FUN_002ec3c8(obj, j, *(uint32_t *)(self + 0xd0));
            j++;
            n = *(uint32_t *)(self + 0x94);
        } while (j < n);
    }
}
return;
}
