// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_004a283c(uint8_t*, uint8_t*);
extern "C" uint8_t* Auto_004a25c4(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_004a25c4");
extern "C" uint8_t* Auto_004a25c4(uint8_t* arg0, uint8_t* arg1) {
uint32_t n = FUN_004a283c(arg0, arg1); arg1[n] = arg0[0x14]; arg1[n + 1] = arg0[0x18]; return arg1 + n + 2;
}
