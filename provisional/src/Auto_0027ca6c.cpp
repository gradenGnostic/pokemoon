// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_00279e00(uint32_t arg0);
extern void sub_00107d1c(void);
extern uint32_t sub_00105d40(void);
extern int32_t sub_0027ca34(void);
extern void sub_00107a18(int32_t arg0, uint32_t arg1, uint32_t arg2);
extern void sub_00107e14(void);
extern uint32_t sub_00105d94(void);
extern void sub_00279f58(uint32_t arg0);
extern uint32_t sub_0027bc08(void);
extern uint32_t sub_0027acb8(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4);
extern void sub_0027bce8(uint32_t arg0);
extern void sub_0027b788(uint32_t arg0);
extern void sub_0027bac0(void);
extern void sub_0027bc40(uint32_t arg0);
extern "C" void Auto_0027ca6c(int32_t arg0) __asm__("Auto_0027ca6c");
extern "C" void Auto_0027ca6c(int32_t arg0) {
if (arg0 != 0) sub_00279e00(0);
sub_00107d1c();
sub_00105d40();
{
    int32_t r0 = sub_0027ca34();
    if (r0 < 0) sub_00107a18(r0, 0x0027CA94u, 1);
}
sub_00107e14();
if (sub_00105d94() == 0) return;
{
    uint32_t t = sub_00105d40();
    if ((t & 0x20u) != 0) return;
}
sub_00279f58(0x62u);
{
    uint32_t x = sub_0027bc08();
    uint32_t local4 = 0;
    uint32_t local10 = 0;
    uint32_t out = sub_0027acb8(&local4, x, 0x1000u, &local10, 0);
    sub_0027bce8(local4);
    sub_0027b788(local10);
    sub_0027bac0();
    sub_0027bc40(out);
}
}
