// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002a5dd4(uint32_t arg0, uint32_t arg1);
extern uint32_t DAT_0029ddbc;
extern uint32_t* DAT_0029ddc0;
extern "C" void Auto_0029dd90(uint32_t arg0, uint32_t arg1) __asm__("Auto_0029dd90");
extern "C" void Auto_0029dd90(uint32_t arg0, uint32_t arg1) {
FUN_002a5dd4(arg0, DAT_0029ddbc);
*DAT_0029ddc0 = arg1;
}
