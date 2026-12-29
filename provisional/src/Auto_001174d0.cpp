// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_001174d0(uint32_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_001174d0");
extern "C" int32_t Auto_001174d0(uint32_t* arg0, uint32_t* arg1, int32_t arg2) {
uintptr_t dest = reinterpret_cast<uintptr_t>(arg0);
uintptr_t src = reinterpret_cast<uintptr_t>(arg1);
const uintptr_t src0 = src;
uintptr_t last = dest + static_cast<uintptr_t>(arg2) - 1u;
if (((dest | src) & 3u) != 0u) {
    while (!(last <= dest)) {
        uint8_t c = *reinterpret_cast<const uint8_t*>(src);
        if (c == 0u) break;
        ++src;
        *reinterpret_cast<uint8_t*>(dest) = c;
        ++dest;
    }
    if (dest <= last) *reinterpret_cast<uint8_t*>(dest) = 0u;
    while (*reinterpret_cast<const uint8_t*>(src) != 0u) ++src;
    return static_cast<int32_t>(src - src0);
}
uint32_t word = 0u;
while (true) {
    uintptr_t next_dest = dest + 4u;
    if (next_dest > last) break;
    word = *reinterpret_cast<const uint32_t*>(src);
    if ((word & 0xFFu) == 0u || ((word >> 8) & 0xFFu) == 0u || ((word >> 16) & 0xFFu) == 0u || ((word >> 24) & 0xFFu) == 0u) break;
    *reinterpret_cast<uint32_t*>(dest) = word;
    dest += 4u;
    src += 4u;
}
while (true) {
    word = *reinterpret_cast<const uint32_t*>(src);
    if ((word & 0xFFu) == 0u || ((word >> 8) & 0xFFu) == 0u || ((word >> 16) & 0xFFu) == 0u || ((word >> 24) & 0xFFu) == 0u) break;
    src += 4u;
}
while (*reinterpret_cast<const uint8_t*>(src) != 0u) ++src;
if (dest == last) {
    *reinterpret_cast<uint8_t*>(dest) = 0u;
    return static_cast<int32_t>(src - src0);
}
if (dest > last) return static_cast<int32_t>(src - src0);
while (true) {
    if (dest == last) {
        *reinterpret_cast<uint8_t*>(dest) = 0u;
        return static_cast<int32_t>(src - src0);
    }
    if (dest > last) return static_cast<int32_t>(src - src0);
    uint8_t b = static_cast<uint8_t>(word & 0xFFu);
    if (b != 0u) word >>= 8;
    *reinterpret_cast<uint8_t*>(dest) = b;
    ++dest;
    if (b == 0u) return static_cast<int32_t>(src - src0);
}
}
