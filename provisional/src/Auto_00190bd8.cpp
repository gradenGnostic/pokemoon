// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00100d28(void *dst, const void *src, uint32_t n);
void FUN_002868f0(uint32_t mode, const void *src, void *dst, uint32_t n);
void FUN_0031f46c(void *dst, const void *src, uint32_t n);
void FUN_002fe954(void *dst, uint32_t n);
void *FUN_00100d4e(void *dst, const void *src);
extern "C" void* Auto_00190bd8(void* arg0) __asm__("Auto_00190bd8");
extern "C" void* Auto_00190bd8(void* arg0) {
uint8_t buf[0x504];
uint8_t *r5 = buf;
uint8_t *r7 = buf + 0x100;
const uint8_t *base = (const uint8_t *)arg0;
uint32_t src14v = *(const uint32_t *)(base + 0x14);
if (src14v != 0) {
    FUN_00100d28(r5, (const void *)(uintptr_t)src14v, 0x80);
    *(uint16_t *)(r5 + 0xFE) = 0;
}
uint32_t v;
v = *(const uint32_t *)(base + 0x00);
*(uint32_t *)(r7 + 0x14) = v;
FUN_002868f0(2, (const void *)(r7 + 0x14), r7, 0x14);
FUN_0031f46c(r7, r5, 0x80);
v = *(const uint32_t *)(base + 0x04);
*(uint32_t *)(r7 + 0x14) = v;
FUN_002868f0(2, (const void *)(r7 + 0x14), r7, 0x14);
FUN_0031f46c(r7, r5, 0x80);
v = *(const uint32_t *)(base + 0x08);
*(uint32_t *)(r7 + 0x14) = v;
FUN_002868f0(2, (const void *)(r7 + 0x14), r7, 0x14);
FUN_0031f46c(r7, r5, 0x80);
FUN_002fe954(r7, 0x400);
uint32_t flags = *(const uint32_t *)(base + 0x0C);
if ((flags & 1u) != 0) {
    FUN_00100d4e(r7, (const void *)(uintptr_t)(*(const uint32_t *)(uintptr_t)0x00190D14));
}
if ((flags & 4u) != 0) {
    FUN_00100d4e(r7, (const void *)(uintptr_t)(*(const uint32_t *)(uintptr_t)0x00190D18));
}
if ((flags & 2u) != 0) {
    FUN_00100d4e(r7, (const void *)(uintptr_t)(*(const uint32_t *)(uintptr_t)0x00190D1C));
}
return FUN_00100d28(r5, r7, 0x80);
}
