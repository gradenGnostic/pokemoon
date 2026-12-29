// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_0010479C(void);
uint32_t sub_001047AC(void);
uint32_t sub_001047BC(void);
void sub_001049A8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
uint32_t sub_00104980(uint32_t arg0);
void sub_001074BC(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t g_00320068;
extern uint32_t g_0032006C;
extern "C" void Auto_0031ffb0() __asm__("Auto_0031ffb0");
extern "C" void Auto_0031ffb0() {
uint32_t v4 = sub_0010479C() - 0x00100000U - 0x0004F000U;
uint32_t v5 = sub_001047AC() - 0x01A00000U - 0x00073000U;
uint32_t v6 = 0x08000000U + v4;
uint32_t v4b = sub_001047BC() + v5;
sub_001049A8(v6, 2, g_00320068, 0, 0);
if (sub_00104980(2) == 0) {
    sub_001074BC(0, 0, 0);
}
sub_001049A8(v4b, 3, g_0032006C, 0, 0);
if (sub_00104980(3) == 0) {
    sub_001074BC(0, 0, 0);
    return;
}
return;
}
