// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00258468(uint32_t arg0);
extern uint8_t *PTR_002583B0;
extern "C" uint32_t Auto_0025839c(uint32_t arg0) __asm__("Auto_0025839c");
extern "C" uint32_t Auto_0025839c(uint32_t arg0) {
uint32_t r0 = FUN_00258468(arg0);
PTR_002583B0[1] = (uint8_t)r0;
return r0;
}
