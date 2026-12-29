// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00426988;
void FUN_003e6c40(uint32_t);
void FUN_00421b00(uint32_t*);
extern "C" void Auto_0042695c(uint32_t* arg0) __asm__("Auto_0042695c");
extern "C" void Auto_0042695c(uint32_t* arg0) {
arg0[0] = DAT_00426988; arg0[6] = DAT_00426988 + 0x28U; FUN_003e6c40(0x20U); FUN_00421b00(arg0);
}
