// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_002a6f04(uint32_t* arg0);
extern "C" uint32_t* Auto_002a71b8(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_002a71b8");
extern "C" uint32_t* Auto_002a71b8(uint32_t* arg0, uint32_t* arg1) {
uint32_t v;

v = arg0[2];
v = (v & ~0x40000u);
v = (v & ~0x7fu);
v = v | 0x90u;
arg0[2] = v;

if (arg1 != 0) {
    uint32_t v2;
    arg0[0] = arg1[0];
    *(uint16_t*)((uint8_t*)arg0 + 4) = *(uint16_t*)((uint8_t*)arg1 + 4);
    *(uint16_t*)((uint8_t*)arg0 + 6) = *(uint16_t*)((uint8_t*)arg1 + 6);
    *((uint8_t*)arg0 + 9) = *((uint8_t*)arg1 + 8);
    v2 = arg0[2];
    v2 = (v2 & ~0x30000u) | (((uint32_t)*((uint8_t*)arg1 + 9) << 16) & 0x30000u);
    arg0[2] = v2;
    arg0[3] = arg1[4];
    *(uint16_t*)((uint8_t*)arg0 + 0x10) = *(uint16_t*)((uint8_t*)arg1 + 0xc);
    *(uint16_t*)((uint8_t*)arg0 + 0x12) = *(uint16_t*)((uint8_t*)arg1 + 0xe);
    sub_002a6f04(arg0);
}

sub_002a6f04(arg0);
return arg0;
}
