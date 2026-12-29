// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_003c23f4(uint32_t arg0);
extern void FUN_0030181c(uint32_t arg0);
extern "C" uint32_t* Auto_0037534c(uint32_t* arg0, uint32_t arg1) __asm__("Auto_0037534c");
extern "C" uint32_t* Auto_0037534c(uint32_t* arg0, uint32_t arg1) {
uint32_t v = arg0[0]; if (v != 0) { FUN_0030181c(FUN_003c23f4(v)); arg0[0] = 0; } return arg0;
}
