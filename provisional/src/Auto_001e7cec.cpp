// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_0023704C(void*, const void*);
extern void sub_005927A4(void*, uint32_t, uint32_t, void*);
extern void sub_00241F4C(void*, void*);
extern void sub_00244664(void*);
extern uint32_t sub_00244658(void*, uint32_t, uint32_t);
extern const void* DAT_001E7DB0;
extern void* DAT_001E7DB4;
extern "C" uint32_t Auto_001e7cec(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001e7cec");
extern "C" uint32_t Auto_001e7cec(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
*(uint32_t*)(arg0 + 0x34) = 0;
sub_0023704C(arg0 + 0x38, DAT_001E7DB0);
{
    uint32_t begin = *(uint32_t*)(arg0 + 0x40);
    uint32_t end = *(uint32_t*)(arg0 + 0x44);
    if (begin != end) {
        uint32_t diff = (end - begin) & ~3u;
        *(uint32_t*)(arg0 + 0x44) = end - diff;
    }
    {
        uint32_t tmp = 0;
        sub_005927A4(arg0 + 0x40, *(uint32_t*)(arg0 + 0x40), 6u, &tmp);
    }
}
{
    uint32_t a = *(uint32_t*)(arg0 + 0x4C);
    uint32_t b = *(uint32_t*)(arg0 + 0x50);
    if (a != b) {
        *(uint32_t*)(arg0 + 0x50) = b - (b - a);
    }
}
*(uint32_t*)(arg0 + 0x68) = 0;
*(uint32_t*)(arg0 + 0x6C) = 0;
sub_00241F4C(arg0 + 0x58, DAT_001E7DB4);
sub_00241F4C(arg0 + 0x60, DAT_001E7DB4);
sub_00244664(arg0);
*(uint32_t*)(arg0 + 0x20) |= 1u;
return sub_00244658(arg0, 0x61u, 0u);
}
