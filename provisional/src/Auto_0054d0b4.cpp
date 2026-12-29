// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_00232050(void *arg);
extern void *FUN_001e12d4(void *a, void *b);
extern void *FUN_00240c90(void *dst, const void *src);
extern void *FUN_0054c800(void *self, void *arg);
extern uint32_t DAT_0054d1f4;
extern uint32_t DAT_0054d1f8;
extern uint32_t DAT_0054d1fc;
extern uint32_t DAT_0054d200;
extern "C" void* Auto_0054d0b4(void* arg0) __asm__("Auto_0054d0b4");
extern "C" void* Auto_0054d0b4(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *tmp = (uint8_t *)FUN_00232050(self);
uint32_t v10;
uint32_t v6c;
__builtin_memcpy(&v10, tmp + 0x10, sizeof(v10));
__builtin_memcpy(&v6c, self + 0x6c, sizeof(v6c));
void *res = FUN_001e12d4((void *)(uintptr_t)v10, (void *)(uintptr_t)v6c);
if (res == 0) {
    uint32_t src = DAT_0054d1fc;
    uint8_t dst[12];
    return FUN_0054c800(self, FUN_00240c90(dst, &src));
}
uint32_t lit_f4 = DAT_0054d1f4;
if (self[0xa8] == 2) {
    uint32_t v1c8;
    uint32_t v16c;
    __builtin_memcpy(&v1c8, self + 0x1c8, sizeof(v1c8));
    __builtin_memcpy(&v16c, self + 0x16c, sizeof(v16c));
    if (v1c8 == v16c) {
        uint32_t src = DAT_0054d200;
        uint8_t dst[12];
        return FUN_0054c800(self, FUN_00240c90(dst, &src));
    }
    uint32_t src = lit_f4;
    uint8_t dst[12];
    return FUN_0054c800(self, FUN_00240c90(dst, &src));
}
if (self[0x1cc] != 0) {
    uint32_t src = DAT_0054d1f8;
    uint8_t dst[12];
    return FUN_0054c800(self, FUN_00240c90(dst, &src));
}
if (self[0x1cd] != 0) {
    uint32_t src = lit_f4;
    uint8_t dst[12];
    return FUN_0054c800(self, FUN_00240c90(dst, &src));
}
{
    uint8_t tmpbuf[12];
    __builtin_memcpy(tmpbuf, self + 0xd0, 12);
    return FUN_0054c800(self, tmpbuf);
}
}
