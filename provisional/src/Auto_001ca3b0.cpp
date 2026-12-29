// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001ca6cc(void *arg0);
void FUN_0018f7e8(void *arg0, void *arg1);
extern "C" void Auto_001ca3b0(void* arg0, void* arg1) __asm__("Auto_001ca3b0");
extern "C" void Auto_001ca3b0(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *out = (uint8_t *)arg1;
auto load32 = [](const uint8_t *p) -> uint32_t {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto store32 = [](uint8_t *p, uint32_t v) -> void {
    p[0] = (uint8_t)v;
    p[1] = (uint8_t)(v >> 8);
    p[2] = (uint8_t)(v >> 16);
    p[3] = (uint8_t)(v >> 24);
};
FUN_001ca6cc(self);
if (self[4] != 0) {
    return;
}
out[0x40] = 0;
int32_t mode = (int8_t)self[0x3B];
uint32_t blockSize = 0;
if (mode == 0) {
    uint8_t *desc = (uint8_t *)(uintptr_t)load32(self + 8);
    uint32_t offset = load32(self + 0x0C);
    uint32_t descSize = load32(desc + 0x10);
    if ((descSize - offset) < 1U) {
        self[4] = 1;
        out[0x40] = 0;
    } else {
        uint8_t *base = (uint8_t *)(uintptr_t)load32(desc + 0x18);
        uint32_t baseOff = load32(desc + 0x0C);
        out[0x40] = base[baseOff + offset];
        store32(self + 0x0C, offset + 1U);
    }
    if (self[4] != 0) {
        return;
    }
    desc = (uint8_t *)(uintptr_t)load32(self + 8);
    offset = load32(self + 0x0C);
    descSize = load32(desc + 0x10);
    if ((descSize - offset) < 4U) {
        self[4] = 1;
        return;
    } else {
        uint8_t *base = (uint8_t *)(uintptr_t)load32(desc + 0x18);
        uint32_t baseOff = load32(desc + 0x0C);
        const uint8_t *p = base + baseOff + offset;
        blockSize = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
        store32(self + 0x0C, offset + 4U);
    }
}
if (self[4] != 0) {
    return;
}
uint32_t savedOffset = load32(self + 0x0C);
FUN_0018f7e8(self, out + 0x44);
if (self[4] != 0) {
    return;
}
if (mode != 0) {
    return;
}
uint32_t curOffset = load32(self + 0x0C);
uint32_t expected = savedOffset + blockSize;
if (curOffset > expected) {
    self[4] = 1;
    return;
}
uint8_t *desc2 = (uint8_t *)(uintptr_t)load32(self + 8);
uint32_t totalSize = load32(desc2 + 0x10);
if (totalSize >= expected) {
    store32(self + 0x0C, expected);
} else {
    self[4] = 1;
}
}
