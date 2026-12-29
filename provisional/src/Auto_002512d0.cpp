// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001083e4(uint8_t *self);
int32_t FUN_0025fd40(uint8_t *arg0, int32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_00108304(uint8_t *self);
void FUN_002585d0(uint8_t *arg0);
void FUN_0010e7b4(void *dst, const void *src, uint32_t n);
int32_t FUN_0025865c(uint8_t *arg0);
void FUN_00104db8(void);
uint64_t FUN_00172eac(void);
void FUN_00173e18(uint64_t v);
extern uint8_t *PTR_DAT_0025140c;
extern uint8_t *PTR_DAT_00251410;
extern uint8_t *PTR_DAT_00251414;
extern "C" uint8_t* Auto_002512d0(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002512d0");
extern "C" uint8_t* Auto_002512d0(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *self = arg0;
uint8_t *src = arg1;
uint8_t buf[0x30];
uint32_t off;
int32_t result;
uint32_t value18;
uint32_t lo;
uint32_t hi;
uint64_t v;
uint32_t zero;
uint32_t r5v;
uint32_t testv;
uint32_t w;
uint8_t flag;
uint16_t h6;
for (off = 0x2Cu; off <= 0x48u; off += 4u) {
    zero = 0u;
    *(uint32_t *)(self + off) = zero;
}
FUN_001083e4(self + 0x94);
result = FUN_0025fd40(src, 1, arg2, arg3);
if (result < 0) {
    return (uint8_t *)(uintptr_t)(uint32_t)result;
}
flag = src[8];
self[0x1d] = flag ? src[0x14] : (uint8_t)0;
value18 = 0u;
if (flag != 0u) {
    w = ((uint32_t)src[0x10]) | ((uint32_t)src[0x11] << 8) | ((uint32_t)src[0x12] << 16) | ((uint32_t)src[0x13] << 24);
    value18 = ((w & 0x000000FFu) << 24) | ((w & 0x0000FF00u) << 8) | ((w & 0x00FF0000u) >> 8) | ((w & 0xFF000000u) >> 24);
}
*(uint32_t *)(self + 0x18) = value18;
self[0x1f] = flag ? src[0x1d] : (uint8_t)0;
h6 = 0u;
if (flag != 0u) {
    h6 = (uint16_t)(((uint16_t)src[6]) | ((uint16_t)src[7] << 8));
}
self[0x20] = (uint8_t)h6;
*(uint32_t *)(PTR_DAT_0025140c + 0x28) = value18;
PTR_DAT_0025140c[0x2c] = self[0x1f];
FUN_00108304(self + 0x94);
FUN_002585d0(PTR_DAT_00251410);
FUN_0010e7b4(buf, self + 0x64, 0x30u);
r5v = 0u;
*(uint16_t *)(self + 0x6e) = (uint16_t)0;
FUN_0025865c(PTR_DAT_00251410);
testv = r5v & 0x80000000u;
if ((int32_t)testv < 0) {
    return (uint8_t *)(uintptr_t)r5v;
}
if (*(uint32_t *)buf != 9u) {
    return PTR_DAT_00251414;
}
*(uint16_t *)(self + 4) = (uint16_t)(((uint16_t)buf[8]) | ((uint16_t)buf[9] << 8));
FUN_00104db8();
v = FUN_00172eac();
lo = (uint32_t)v;
hi = (uint32_t)(v >> 32);
FUN_00173e18(v);
*(uint32_t *)(self + 0x10) = lo;
*(uint32_t *)(self + 0x14) = hi;
return (uint8_t *)0;
}
