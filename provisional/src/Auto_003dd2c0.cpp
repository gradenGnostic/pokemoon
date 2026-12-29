// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_004A34FC(void* arg0);
extern uint32_t sub_0040B2D8(uint32_t arg0);
extern void sub_002FE954(void* arg0, uint32_t arg1);
extern void* sub_003E6A1C(void* arg0);
extern void sub_004AAC34(void* arg0, void* arg1);
extern void sub_0040B49C(void* arg0, void* arg1, uint32_t arg2);
extern void sub_00100822(void* arg0, const void* arg1, uint32_t arg2);
extern uint32_t sub_003F9388(void* arg0, uint32_t arg1, const void* arg2, void* arg3);
extern const uint8_t lbl_003DD3DC[];
extern "C" uint32_t Auto_003dd2c0(void* arg0, void* arg1) __asm__("Auto_003dd2c0");
extern "C" uint32_t Auto_003dd2c0(void* arg0, void* arg1) {
uint8_t buf[0x1A4];
uint8_t* self = (uint8_t*)arg0;
if (self[0xB] == 0) {
    return 0;
}
if (sub_004A34FC(*(void**)(self + 0x38)) == 0) {
    return 0;
}
if (sub_0040B2D8(0xA0U) >= 0x100U) {
    return 0;
}
sub_002FE954(buf + 0xA0, 0x100U);
buf[0] = 7;
buf[1] = 0;
buf[2] = 0;
*(uint32_t*)(buf + 4) = 0;
buf[3] = 0;
{
    uint8_t* r5 = (uint8_t*)sub_003E6A1C(buf + 0x44) - 0x3C;
    sub_002FE954(r5, 0x68U);
    *(uint32_t*)(r5 + 0x1C) = 0;
    sub_002FE954(buf, 0xA0U);
    sub_004AAC34(arg1, buf);
}
*(uint32_t*)(buf + 0x30) = *(uint32_t*)(self + 0x3AC);
sub_0040B49C(buf + 0xA0, buf, 0xA0U);
sub_00100822(self + 0x48, buf + 0xA0, 0x100U);
{
    uint32_t result = sub_003F9388(*(void**)(self + 0x38), *(uint32_t*)(self + 0x3AC), lbl_003DD3DC, self + 0x48);
    return result;
}
}
