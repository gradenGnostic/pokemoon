// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_0031B6B0;
uint32_t sub_0031B568(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_0031b684(int32_t arg0, int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_0031b684");
extern "C" uint32_t Auto_0031b684(int32_t arg0, int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4) {
uint32_t a = DAT_0031B6B0;
uint32_t b = (uint32_t)((arg2 + (arg1 << 1) + (arg3 >> 2)) * (uint32_t)arg0);
uint32_t al = a & 0xFFFFu;
uint32_t ah = a >> 16;
uint32_t bl = b & 0xFFFFu;
uint32_t bh = b >> 16;
uint32_t p0 = al * bl;
uint32_t p1 = ah * bl;
uint32_t p2 = al * bh;
uint32_t p3 = ah * bh;
uint32_t mid = p1 + (p0 >> 16);
uint32_t mid2 = (mid & 0xFFFFu) + p2;
uint32_t hi = p3 + (mid >> 16) + (mid2 >> 16);
return sub_0031B568((uint16_t)(hi + 5), (uint32_t)arg4, 1, (uint32_t)arg3);
}
