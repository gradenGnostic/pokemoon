// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0035eb28(uint8_t*);
void f_0035e910(void);
void f_0049bc3c(uint32_t*, uint8_t*);
extern "C" uint8_t* Auto_004690d8(uint8_t* arg0, uint32_t arg1) __asm__("Auto_004690d8");
extern "C" uint8_t* Auto_004690d8(uint8_t* arg0, uint32_t arg1) {
uint8_t tmp[8];
uint32_t dt[8];
uint32_t v;
*(arg0 + 0x23B) = (uint8_t)arg1;
if (arg1 == 0) return arg0;
f_0035eb28(tmp);
f_0035e910();
f_0049bc3c(dt, tmp);
v = *(uint32_t*)(arg0 + 0x1F8);
v = (v & ~0x7Fu) | ((dt[0] - 0x7D0u) & 0x7Fu);
v = (v & ~0x780u) | ((dt[1] << 7) & 0x780u);
v = (v & ~0xF800u) | ((dt[2] << 11) & 0xF800u);
v = (v & ~0x1F0000u) | ((dt[4] << 16) & 0x1F0000u);
v = (v & ~0x7E00000u) | ((dt[5] << 21) & 0x7E00000u);
{
uint32_t sec = dt[6];
uint32_t half = (uint32_t)(((int32_t)sec + ((int32_t)sec >> 31)) >> 1);
v = (v & ~0xF8000000u) | ((half << 27) & 0xF8000000u);
}
*(uint32_t*)(arg0 + 0x1F8) = v;
*(arg0 + 0x207) = (uint8_t)(*(arg0 + 0x207) & ~0x1u);
return tmp;
}
