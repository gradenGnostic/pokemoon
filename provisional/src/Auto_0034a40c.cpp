// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_521F84(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, float arg5, float arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11);
extern "C" void Auto_0034a40c(uint8_t* arg0) __asm__("Auto_0034a40c");
extern "C" void Auto_0034a40c(uint8_t* arg0) {
uint8_t *obj;
uint32_t v10;
uint32_t v14;
uint32_t idx;
uint32_t off;
float s16;
float s0;
uint32_t c1;
uint8_t b;

obj = *(uint8_t **)(arg0 + 8);
v10 = *(uint32_t *)(obj + 0x10);
v14 = *(uint32_t *)(obj + 0x14);
idx = *(uint32_t *)(arg0 + 0xE0);
off = idx * 19u;
s16 = *(float *)(obj + (v10 * 4u) + 8u);
s0 = *(float *)(obj + 0x18);
c1 = *(uint32_t *)(uintptr_t)0x0034A4F4u;
sub_521F84(arg0 + (off * 4u) + 0x50u, *(uint32_t *)(arg0 + 0x10C) + ((0x200u - v14) << 10), 0x100u, 0x200u, c1 + 7u, s16, s0, v14, c1, 0x500u, 0u, 8u);
b = *(uint8_t *)(obj + 0x1C);
if (*(uint32_t *)(arg0 + 0xE8) == 0u) {
    *(uint32_t *)(arg0 + ((uint32_t)b * 4u) + 0x94u) = *(uint32_t *)(obj + ((v10 ^ 1u) * 4u) + 8u);
} else {
    *(float *)(arg0 + ((uint32_t)b * 4u) + 0x94u) = s16;
}
*(uint32_t *)(arg0 + ((uint32_t)b * 4u) + 0xA0u) = (uint32_t)(uintptr_t)obj;
}
