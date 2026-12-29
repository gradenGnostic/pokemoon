// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00271b74(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00271b74");
extern "C" void Auto_00271b74(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* self = static_cast<uint8_t*>(arg0);
auto read16 = [self](uint32_t off) -> uint32_t {
    return static_cast<uint32_t>(self[off]) |
           (static_cast<uint32_t>(self[off + 1]) << 8);
};
auto read32 = [self](uint32_t off) -> uint32_t {
    return static_cast<uint32_t>(self[off]) |
           (static_cast<uint32_t>(self[off + 1]) << 8) |
           (static_cast<uint32_t>(self[off + 2]) << 16) |
           (static_cast<uint32_t>(self[off + 3]) << 24);
};
auto asr32 = [](int32_t value, uint32_t count) -> int32_t {
    if (count == 0) return value;
    if (count >= 32) return value < 0 ? -1 : 0;
    if (value >= 0) return static_cast<int32_t>(static_cast<uint32_t>(value) >> count);
    return static_cast<int32_t>(~(static_cast<uint32_t>(~value) >> count));
};
auto lsl32 = [](int32_t value, uint32_t count) -> uint32_t {
    if (count >= 32) return 0u;
    return static_cast<uint32_t>(value) << count;
};
auto clamp8 = [](int32_t value) -> uint8_t {
    if (value <= 0) return 0;
    if (value >= 255) return 255;
    return static_cast<uint8_t>(value);
};
uint32_t shift = static_cast<uint32_t>(self[0x4d]);
if (shift >= 32) return;
int32_t arg2Block = asr32(arg2, shift);
if (lsl32(arg2Block, shift) != static_cast<uint32_t>(arg2)) return;
int32_t arg1Block = asr32(arg1, shift);
if (lsl32(arg1Block, shift) != static_cast<uint32_t>(arg1)) return;
uint32_t step = 1u << shift;
uint32_t stride = read32(0x38);
uint32_t rowLimit = read32(0x1a) & 0xffffu;
uint32_t colLimit = read32(0x18) & 0xffffu;
uint32_t startIndex = static_cast<uint32_t>(arg2Block) * stride + static_cast<uint32_t>(arg1Block);
uint32_t baseRaw = read32(0x14);
uintptr_t base = static_cast<uintptr_t>(baseRaw) + static_cast<uintptr_t>(startIndex << 2);
int32_t i = 0;
while (i < 8) {
    uint32_t coord = static_cast<uint32_t>(arg2) + static_cast<uint32_t>(i);
    if (static_cast<int32_t>(coord) >= static_cast<int32_t>(rowLimit)) return;
    uint32_t destPixel = (static_cast<uint32_t>(i) >> shift) * stride;
    uint32_t tileOffset = static_cast<uint32_t>(i) << 3;
    int32_t j = 0;
    while (true) {
        uint32_t coord2 = static_cast<uint32_t>(arg1) + static_cast<uint32_t>(j);
        if (static_cast<int32_t>(coord2) >= static_cast<int32_t>(colLimit)) break;
        uint8_t a = self[0x380u + tileOffset];
        uint8_t b = self[0x3c0u + tileOffset];
        uint8_t c = self[0x400u + tileOffset];
        int32_t aa = static_cast<int32_t>(a);
        int32_t bb = static_cast<int32_t>(b);
        int32_t cc = static_cast<int32_t>(c);
        int32_t v1 = cc + asr32(aa * 29033 - 0x389480, 14);
        int32_t v2 = cc + asr32(aa * (-11277) + bb * (-23401) + 0x43fb00, 15);
        int32_t v3 = cc + asr32(bb * 22971 - 0x2cbd80, 14);
        uint32_t pixelByteOffset = destPixel << 2;
        uint8_t* dst = reinterpret_cast<uint8_t*>(base + static_cast<uintptr_t>(pixelByteOffset));
        dst[0] = 0xffu;
        dst[1] = clamp8(v1);
        dst[2] = clamp8(v2);
        dst[3] = clamp8(v3);
        j += static_cast<int32_t>(step);
        destPixel += 1u;
        tileOffset += step;
        if (!(j < 8)) break;
    }
    i += static_cast<int32_t>(step);
}
}
