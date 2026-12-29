// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00248c20(void *arg0);
void FUN_0053e594(void *arg0, void *arg1);
void FUN_0019fb84(void *arg0, void *arg1);
extern "C" void Auto_001f7fbc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001f7fbc");
extern "C" void Auto_001f7fbc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *dst = (uint8_t *)arg1;
(void)arg2;
(void)arg3;
auto rd32 = [](const uint8_t *p) -> uint32_t {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto wr32 = [](uint8_t *p, uint32_t v) {
    p[0] = (uint8_t)v;
    p[1] = (uint8_t)(v >> 8);
    p[2] = (uint8_t)(v >> 16);
    p[3] = (uint8_t)(v >> 24);
};
FUN_00248c20(arg0);
if (self[4] != 0) {
    return;
}
dst[5] = 0;
int8_t v6 = (int8_t)self[0x3b];
uint32_t local0 = 0;
if (v6 == 0) {
    uint8_t *inner = (uint8_t *)(uintptr_t)rd32(self + 8);
    uint32_t cursor = rd32(self + 0x0c);
    uint32_t limit = rd32(inner + 0x10);
    uint32_t remaining = limit - cursor;
    if (remaining < 1U) {
        self[4] = 1;
        dst[5] = 0;
    } else {
        uint32_t offC = rd32(inner + 0x0c);
        uint32_t off18 = rd32(inner + 0x18);
        const uint8_t *data = (const uint8_t *)(uintptr_t)(off18 + offC);
        dst[5] = data[cursor];
        cursor = cursor + 1;
        wr32(self + 0x0c, cursor);
    }
    if (self[4] != 0) {
        return;
    }
    FUN_0053e594(arg0, &local0);
    if (self[4] != 0) {
        return;
    }
}
uint32_t oldCursor = rd32(self + 0x0c);
if (self[4] != 0) {
    return;
}
FUN_0053e594(arg0, dst + 8);
if (self[4] != 0) {
    return;
}
FUN_0019fb84(arg0, dst + 0x0c);
if (self[4] != 0) {
    return;
}
if (v6 != 0) {
    return;
}
uint32_t cur = rd32(self + 0x0c);
uint32_t expected = local0 + oldCursor;
if (cur > expected) {
    self[4] = 1;
} else {
    uint8_t *inner2 = (uint8_t *)(uintptr_t)rd32(self + 8);
    uint32_t limit2 = rd32(inner2 + 0x10);
    if (limit2 >= expected) {
        wr32(self + 0x0c, expected);
    } else {
        self[4] = 1;
    }
}
}
