// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00117624(void *arg0, uint32_t arg1, uint32_t arg2);
extern uint16_t g_00258d5c;
extern "C" void Auto_00258d2c(uint8_t* arg0) __asm__("Auto_00258d2c");
extern "C" void Auto_00258d2c(uint8_t* arg0) {
FUN_00117624(arg0, 0x880, 0xff);
arg0[0] = 7;
*(uint16_t *)(arg0 + 4) = g_00258d5c;
arg0[1] = 1;
}
