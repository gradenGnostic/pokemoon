// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0031b568(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern const uint32_t DAT_0031b818;
extern "C" uint32_t Auto_0031b7ec(int32_t arg0, int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0031b7ec");
extern "C" uint32_t Auto_0031b7ec(int32_t arg0, int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4) {
uint32_t x;
uint32_t p;
uint32_t a;
uint32_t al;
uint32_t ah;
uint32_t bl;
uint32_t bh;
uint32_t t;
uint32_t m1;
uint32_t m2;
uint32_t hi;
x = (uint32_t)arg2 + ((uint32_t)arg1 << 1) + ((uint32_t)arg3 >> 2);
p = x * (uint32_t)arg0;
a = DAT_0031b818;
al = a & 0xFFFFU;
ah = a >> 16;
bl = p & 0xFFFFU;
bh = p >> 16;
t = al * bl;
m1 = ah * bl + (t >> 16);
m2 = al * bh + (m1 & 0xFFFFU);
hi = ah * bh + (m1 >> 16) + (m2 >> 16);
return FUN_0031b568((uint32_t)(uint16_t)(hi + 5), (uint32_t)arg4, 4, (uint32_t)arg3, (uint32_t)arg4);
}
