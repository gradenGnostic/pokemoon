// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_001e82e4(void *arg0, int32_t arg1);
void FUN_0018f7e8(void *arg0, void *arg1);
extern "C" void Auto_0022949c(void* arg0, void* arg1) __asm__("Auto_0022949c");
extern "C" void Auto_0022949c(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t tmp[12];
void *out = FUN_001e82e4(arg1, 0);
uint8_t *desc = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 8);
uint32_t cursor = *(uint32_t *)(self + 0x0C);
uint32_t end = *(uint32_t *)(desc + 0x10);
uint32_t remaining = end - cursor;
if (out != (void *)0) {
    if (remaining < 4u) {
        *(uint8_t *)(self + 4) = 1u;
        *(uint32_t *)out = 0u;
    } else {
        uint8_t *p = (uint8_t *)(uintptr_t)(*(uint32_t *)(desc + 0x0C) + *(uint32_t *)(desc + 0x18) + cursor);
        uint32_t w = *(uint32_t *)p;
        uint8_t b3 = p[3];
        *(uint32_t *)out = (w & 0x00FFFFFFu) | ((uint32_t)b3 << 24);
        *(uint32_t *)(self + 0x0C) = cursor + 4u;
    }
} else {
    if (remaining < 4u) {
        *(uint8_t *)(self + 4) = 1u;
    } else {
        *(uint32_t *)(self + 0x0C) = cursor + 4u;
    }
}
if (*(uint8_t *)(self + 4) == 0u) {
    void *out2 = FUN_001e82e4(arg1, 1);
    if (out2 != (void *)0) {
        FUN_0018f7e8(self, out2);
    } else {
        const void *lit1 = *(const void *const *)(uintptr_t)0x002295C4u;
        ((void (*)(void *, const void *, uint32_t, uint32_t))(uintptr_t)0x00100050u)((void *)tmp, lit1, 8u, 1u);
        FUN_0018f7e8(self, (void *)tmp);
        const void *lit2 = *(const void *const *)(uintptr_t)0x002295C8u;
        ((void (*)(void *, const void *, uint32_t, uint32_t))(uintptr_t)0x00100F1Cu)((void *)tmp, lit2, 8u, 1u);
    }
}
}
