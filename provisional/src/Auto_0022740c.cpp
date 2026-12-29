// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0019fc48(void *arg0, const void *arg1);
void FUN_001cb234(void *arg0, const void *arg1);
void FUN_00100050(void *arg0, const void *arg1, uint32_t arg2, uint32_t arg3);
void FUN_00100f1c(void *arg0, const void *arg1, uint32_t arg2, uint32_t arg3);
extern const uint8_t DAT_0022756c;
extern const uint8_t DAT_00227570;
extern const uint8_t DAT_00227574;
extern "C" void Auto_0022740c(void* arg0, void* arg1) __asm__("Auto_0022740c");
extern "C" void Auto_0022740c(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *ctx = *(uint8_t **)((uint8_t *)arg1 + 0x60);
uint8_t buf[0x68];
if (*(void **)ctx == (void *)0) {
    FUN_00100050(buf, &DAT_0022756c, 0x0Cu, 1u);
    FUN_0019fc48(self, buf);
    if (self[4] != 0) {
        return;
    }
} else {
    FUN_0019fc48(self, *(void **)ctx);
    if (self[4] != 0) {
        return;
    }
}
{
    uint32_t *outp = *(uint32_t **)(ctx + 4);
    uint8_t *desc = *(uint8_t **)(self + 8);
    uint32_t cursor = *(uint32_t *)(self + 0x0C);
    uint32_t avail = *(uint32_t *)(desc + 0x10) - cursor;
    if (outp != (uint32_t *)0) {
        if (avail < 4u) {
            self[4] = 1;
            *outp = 0u;
        } else {
            uint8_t *p = (uint8_t *)((uintptr_t)*(uint32_t *)(desc + 0x0C) + (uintptr_t)*(uint32_t *)(desc + 0x18) + (uintptr_t)cursor);
            uint32_t v = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
            *outp = v;
            *(uint32_t *)(self + 0x0C) = cursor + 4u;
        }
    } else {
        if (avail >= 4u) {
            *(uint32_t *)(self + 0x0C) = cursor + 4u;
        } else {
            self[4] = 1;
            return;
        }
    }
}
if (self[4] != 0) {
    return;
}
{
    void *f8 = *(void **)(ctx + 8);
    if (f8 == (void *)0) {
        FUN_00100050(buf, &DAT_00227570, 0x68u, 1u);
        FUN_001cb234(self, buf);
        (void)self[4];
        FUN_00100f1c(buf, &DAT_00227574, 0x68u, 1u);
    } else {
        FUN_001cb234(self, f8);
    }
}
}
