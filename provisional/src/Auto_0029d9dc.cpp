// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0029d9dc(const void* arg0, int32_t arg1, const uint8_t* arg2, const uint8_t* arg3) __asm__("Auto_0029d9dc");
extern "C" void* Auto_0029d9dc(const void* arg0, int32_t arg1, const uint8_t* arg2, const uint8_t* arg3) {
auto read_u32 = [](const uint8_t *p) -> uint32_t {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto load_ptr = [&](const uint8_t *p) -> const uint8_t * {
    return (const uint8_t *)(uintptr_t)read_u32(p);
};
const uint8_t *self = (const uint8_t *)arg0;
const uint8_t *base = load_ptr(self + 0x18);
uint32_t block = (uint32_t)arg1 * 60u;
uint32_t count = read_u32(base + block + 0x2Cu);
const uint8_t *list = load_ptr(base + block + 0x28u);
if (count == 0u) {
    return (void *)0;
}
for (uint32_t i = 0u; i < count; i++) {
    const uint8_t *e = load_ptr(list + i * 4u);
    if (e[0x10] != arg2[0]) continue;
    if (e[0x11] != arg2[1]) continue;
    if (e[0x12] != arg2[2]) continue;
    if (read_u32(e + 0x14) != read_u32(arg2 + 4)) continue;
    if (e[0x18] != arg3[0]) continue;
    if (e[0x19] != arg3[1]) continue;
    if (e[0x1A] != arg3[2]) continue;
    if (e[0x1B] != arg3[3]) continue;
    if (e[0x1C] != arg3[4]) continue;
    if (e[0x1D] != arg3[5]) continue;
    if (e[0x1E] != arg3[6]) continue;
    if (e[0x1F] != arg3[7]) continue;
    if (e[0x20] != arg3[8]) continue;
    if (e[0x21] != arg3[9]) continue;
    if (read_u32(e + 0x24) != read_u32(arg3 + 0x0C)) continue;
    return (void *)e;
}
return (void *)0;
}
