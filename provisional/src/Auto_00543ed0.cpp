// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00543F24;
extern uint32_t DAT_00543F28;
extern uint32_t DAT_00543F2C;
extern uint32_t DAT_00543F30;
extern uint32_t DAT_00543F34;
extern void FUN_001824ac(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_00240c90(uint8_t *arg0, uint32_t *arg1);
extern "C" void Auto_00543ed0(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_00543ed0");
extern "C" void Auto_00543ed0(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) {
if (arg3 != 0) {
    FUN_001824ac(DAT_00543F2C, DAT_00543F28, DAT_00543F24, 0);
    uint32_t v = DAT_00543F30;
    FUN_00240c90(arg0, &v);
    return;
}
{
    uint32_t v = DAT_00543F34;
    FUN_00240c90(arg0, &v);
}
}
