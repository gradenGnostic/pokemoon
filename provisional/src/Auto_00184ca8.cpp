// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_0053F5EC(uint32_t* arg0, uint32_t arg1);
extern void sub_00232A64(uint32_t* arg0);
extern void sub_0018FAC8(uint8_t* arg0, uint32_t arg1, uint32_t arg2);
extern void sub_0053F478(uint32_t* arg0);
extern void sub_0053F74C(uint32_t* arg0);
extern uint32_t lit_00184D30;
extern "C" void Auto_00184ca8(int32_t arg0) __asm__("Auto_00184ca8");
extern "C" void Auto_00184ca8(int32_t arg0) {
uint32_t buf[5];
sub_0053F5EC(&buf[2], (uint32_t)arg0);
sub_00232A64(&buf[0]);
{
    uint32_t lit = lit_00184D30;
    while (buf[4] != 0) {
        uint8_t* entry = (uint8_t*)(uintptr_t)buf[4];
        if (*(uint8_t*)(entry + 0x10) == 1) {
            uint32_t lo = *(uint32_t*)(entry + 0x58);
            uint32_t hi = *(uint32_t*)(entry + 0x5C);
            if ((lo | hi) != 0) {
                uint32_t cur_lo = buf[0];
                uint32_t cur_hi = buf[1];
                bool entry_ge_cur = (hi > cur_hi) || ((hi == cur_hi) && (lo >= cur_lo));
                if (!entry_ge_cur) {
                    sub_0018FAC8(entry, 3, lit);
                }
            }
        }
        sub_0053F478(&buf[2]);
    }
}
sub_0053F74C(&buf[2]);
}
