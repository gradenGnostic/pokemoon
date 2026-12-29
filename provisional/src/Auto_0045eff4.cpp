// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00105500(uint32_t size, void *ctx);
void *FUN_004b4968(uint32_t size, void *ctx);
void *FUN_00100050(void *ptr, void *arg1, uint32_t elemSize, uint32_t count);
extern uint32_t DAT_0045f144;
extern "C" void* Auto_0045eff4(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0045eff4");
extern "C" void* Auto_0045eff4(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *ctx_ptr = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 4);
void *alloc_ctx;
if (arg2 != 0) {
    alloc_ctx = (void *)(uintptr_t)*(uint32_t *)(ctx_ptr + 8);
} else {
    alloc_ctx = (void *)(uintptr_t)*(uint32_t *)(ctx_ptr + 4);
}

void *lit = (void *)(uintptr_t)DAT_0045f144;

void *node = FUN_00105500(0x10u, alloc_ctx);
if (node != 0) {
    uint8_t *n = (uint8_t *)node;
    *(uint32_t *)(n + 0) = 0u;
    *(uint32_t *)(n + 4) = 0u;
    *(uint32_t *)(n + 8) = 0u;
    n[12] = 0u;
}
*(uint32_t *)(self + 8) = (uint32_t)(uintptr_t)node;

uint32_t count = (uint32_t)arg1;
uint32_t bytes = count * 16u;
void *buf = FUN_004b4968(bytes, alloc_ctx);
if (buf != 0) {
    buf = FUN_00100050(buf, lit, 0x10u, count);
}
*(uint32_t *)(self + 0x0C) = (uint32_t)(uintptr_t)buf;
*(uint32_t *)(self + 0x10) = count;

uint8_t *hdr = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 8);
*(uint32_t *)(hdr + 0) = (uint32_t)(uintptr_t)hdr;
*(uint32_t *)(hdr + 4) = (uint32_t)(uintptr_t)hdr;

uint8_t *ctx_ptr2 = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 4);
void *alloc_ctx2;
if (arg2 != 0) {
    alloc_ctx2 = (void *)(uintptr_t)*(uint32_t *)(ctx_ptr2 + 8);
} else {
    alloc_ctx2 = (void *)(uintptr_t)*(uint32_t *)(ctx_ptr2 + 4);
}

void *node2 = FUN_00105500(0x10u, alloc_ctx2);
if (node2 != 0) {
    uint8_t *n2 = (uint8_t *)node2;
    *(uint32_t *)(n2 + 0) = 0u;
    *(uint32_t *)(n2 + 4) = 0u;
    *(uint32_t *)(n2 + 8) = 0u;
    n2[12] = 0u;
}
*(uint32_t *)(self + 0x1C) = (uint32_t)(uintptr_t)node2;

void *buf2 = FUN_004b4968(bytes, alloc_ctx2);
if (buf2 != 0) {
    buf2 = FUN_00100050(buf2, lit, 0x10u, count);
}
*(uint32_t *)(self + 0x20) = (uint32_t)(uintptr_t)buf2;
*(uint32_t *)(self + 0x24) = count;

uint8_t *hdr2 = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 0x1C);
*(uint32_t *)(hdr2 + 0) = (uint32_t)(uintptr_t)hdr2;
*(uint32_t *)(hdr2 + 4) = (uint32_t)(uintptr_t)hdr2;
return (void *)hdr2;
}
