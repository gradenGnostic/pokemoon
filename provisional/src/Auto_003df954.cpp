// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002869bc(uint32_t arg0);
extern void FUN_0049a7f4(void *arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t FUN_003df8b0(uint32_t arg0);
extern uint32_t DAT_003DF988;
extern uint32_t DAT_003DF98C;
extern "C" uint32_t Auto_003df954(void* arg0) __asm__("Auto_003df954");
extern "C" uint32_t Auto_003df954(void* arg0) {
uint32_t g = DAT_003DF988;
FUN_002869bc(g);
*(uint32_t *)(uintptr_t)g = 1;
FUN_0049a7f4(arg0, g + 0x0c, DAT_003DF98C);
return FUN_003df8b0(DAT_003DF988);
}
