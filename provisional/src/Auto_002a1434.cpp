// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00302988(uint8_t* arg0);
void sub_00109038(uint8_t* arg0, uint8_t* arg1);
extern uint8_t DAT_002a14c4[];
extern uint8_t DAT_002a14d0[];
extern float DAT_002a14c8;
extern float DAT_002a14cc;
extern "C" void Auto_002a1434(uint8_t* arg0) __asm__("Auto_002a1434");
extern "C" void Auto_002a1434(uint8_t* arg0) {
uint8_t* p = arg0;
*(uint32_t*)(p + 0x0C) = 0;
*(p + 0x44) = 0;
*(uint32_t*)(p + 0x7C) = 0;
if ((*(uint32_t*)DAT_002a14c4 & 1u) == 0u) {
    if (sub_00302988(DAT_002a14c4) != 0u) {
        float s1 = DAT_002a14c8;
        float s0 = DAT_002a14cc;
        *(float*)(DAT_002a14d0 + 0x00) = s1;
        *(float*)(DAT_002a14d0 + 0x04) = s0;
        *(float*)(DAT_002a14d0 + 0x08) = s0;
        *(float*)(DAT_002a14d0 + 0x0C) = s0;
        *(float*)(DAT_002a14d0 + 0x10) = s0;
        *(float*)(DAT_002a14d0 + 0x14) = s1;
        *(float*)(DAT_002a14d0 + 0x18) = s0;
        *(float*)(DAT_002a14d0 + 0x1C) = s0;
        *(float*)(DAT_002a14d0 + 0x20) = s0;
        *(float*)(DAT_002a14d0 + 0x24) = s0;
        *(float*)(DAT_002a14d0 + 0x28) = s1;
        *(float*)(DAT_002a14d0 + 0x2C) = s0;
    }
}
sub_00109038(p + 0x48, DAT_002a14d0);
*(uint32_t*)(p + 0x78) = 0;
}
