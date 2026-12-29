// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t** DAT_00423ac4;
uint32_t FUN_003f1e14(uint8_t* arg0, uint32_t arg1);
extern "C" uint32_t Auto_00423aa0(uint8_t* arg0) __asm__("Auto_00423aa0");
extern "C" uint32_t Auto_00423aa0(uint8_t* arg0) {
uint8_t* v0 = *DAT_00423ac4;
v0[1] = 0;
return *(uint32_t*)(arg0 + 0x20) = FUN_003f1e14(v0, 0);
}
