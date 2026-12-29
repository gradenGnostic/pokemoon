// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_00492d4c(void* arg0, uint32_t arg1);
extern void sub_004a8540(void* arg0, void* arg1);
extern void sub_0031c83c(void* arg0, void* arg1);
extern uint32_t sub_004935ac(void* arg0);
extern uint32_t sub_00491ef0(void* arg0);
extern void sub_0031bb4c(void* arg0, uint32_t arg1);
extern void sub_00430ffc(void* arg0, uint32_t arg1);
extern void sub_00430ee4(void* arg0, uint32_t arg1);
extern void* sub_00318e38(void* arg0);
extern "C" void* Auto_004305ac(void* arg0, void* arg1) __asm__("Auto_004305ac");
extern "C" void* Auto_004305ac(void* arg0, void* arg1) {
uint8_t buf[0x24];
if (sub_00492d4c(arg0, 2u) == 0) {
    sub_004a8540(arg1, buf);
    sub_0031c83c(arg0, buf);
}
if (sub_004935ac(arg0) == 0x1ec) {
    if (sub_00491ef0(arg0) != 0) sub_0031bb4c(arg0, 0u);
}
if (sub_004935ac(arg0) == 0x2a4) {
    if (sub_00491ef0(arg0) != 0) sub_00430ffc(arg0, 0u);
}
if (sub_004935ac(arg0) == 0x2d0) {
    if (sub_00491ef0(arg0) != 0) sub_00430ee4(arg0, 0u);
}
return sub_00318e38(arg0);
}
