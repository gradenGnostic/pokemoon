// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_003b60b0(int32_t* arg0, int32_t* arg1, int32_t arg2, int32_t arg3);
extern "C" uint32_t Auto_004a19c8(uint8_t* arg0) __asm__("Auto_004a19c8");
extern "C" uint32_t Auto_004a19c8(uint8_t* arg0) {
int32_t sp0;
int32_t sp4;
uint8_t* p;
uint16_t f14;
uint16_t f16;
int32_t v14;
int32_t r0;
if (*(uint32_t*)(arg0 + 0x1c) == 0) return 2;
sp0 = *(int32_t*)(arg0 + 0x20);
sp4 = *(int32_t*)(arg0 + 0x24);
r0 = FUN_003b60b0(&sp0, &sp4, 0x400, 0x300);
if (sp0 < 0xa0) return 2;
if (sp4 < 0x78) return 2;
if (sp0 > 0x400) return 2;
if (sp4 > 0x300) return 2;
if (r0 > 2) return 2;
if ((*(uint32_t*)(arg0 + 0x20) & 7u) != 0) return 2;
if ((*(uint32_t*)(arg0 + 0x24) & 7u) != 0) return 2;
p = *(uint8_t**)(arg0 + 0x0c);
f14 = *(uint16_t*)(p + 0x14);
if ((f14 & 0x10u) != 0) {
    int32_t w = *(int32_t*)(arg0 + 0x20);
    int32_t h = *(int32_t*)(arg0 + 0x24);
    if (w < 0x190) return 2;
    if (h < 0xf0) return 2;
    if (w > 0x400) return 2;
    if (h > 0x300) return 2;
}
v14 = *(int32_t*)(arg0 + 0x14);
if (v14 < 1) return 2;
if (v14 > 100) return 2;
f16 = *(uint16_t*)(p + 0x16);
if (((f16 & 1u) != 0) && (*(uint8_t*)(arg0 + 0x10) != 0)) return 0;
return 2;
}
