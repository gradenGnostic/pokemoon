// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint64_t Auto_0027ea6c(void* arg0, void* arg1) __asm__("Auto_0027ea6c");
extern "C" uint64_t Auto_0027ea6c(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint32_t count = *(uint32_t *)(self + 0x14);
uint32_t bit_lo = count << 3;
uint32_t bit_hi = 0;
const uint8_t pad = 0x80;
void *const *vt = *(void *const *const *)self;
((void (*)(void *, const void *, uint32_t))vt[2])(arg0, &pad, 1u);
uint32_t idx = count & 0x3Fu;
uint32_t rem = 0x40u - idx;
if (rem < 8u) {
    uint8_t *p = self + 0x18 + idx;
    for (uint32_t i = 0; i < rem; ++i) {
        p[i] = 0;
    }
    ((void (*)(void *))vt[7])(arg0);
    idx = 0;
    rem = 0x40u;
}
if (rem != 8u) {
    uint8_t *p = self + 0x18 + idx;
    uint32_t n = rem - 8u;
    for (uint32_t i = 0; i < n; ++i) {
        p[i] = 0;
    }
}
*(uint32_t *)(self + 0x50) = bit_lo;
*(uint32_t *)(self + 0x54) = bit_hi;
((void (*)(void *))vt[7])(arg0);
return ((uint64_t (*)(void *, const void *, uint32_t))(uintptr_t)0x0010E7B4u)(arg1, self + 4, 16u);
}
