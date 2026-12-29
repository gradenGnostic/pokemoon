// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0043f560;
extern uint32_t DAT_0043f564;
void FUN_00100f1c(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t* Auto_0043f520(uint32_t* arg0) __asm__("Auto_0043f520");
extern "C" uint32_t* Auto_0043f520(uint32_t* arg0) {
arg0[0] = DAT_0043f560;
FUN_00100f1c((uint8_t *)arg0 + 0x7F8u, DAT_0043f564, 0x58u, 0x64u);
return arg0;
}
