// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0049721c(void *arg0, uint32_t arg1);
extern uint32_t FUN_00497524(void *arg0, void *arg1);
extern uint32_t FUN_00497320(void *arg0, uint32_t arg1);
extern "C" void Auto_0030e98c(uint8_t* arg0) __asm__("Auto_0030e98c");
extern "C" void Auto_0030e98c(uint8_t* arg0) {
if (*(arg0 + 0xc) != 1) return;
void *p = *(void **)(arg0 + 0x10);
if (FUN_0049721c(p, 0x61) == 0) return;
if (FUN_00497524(p, (void *)(arg0 + 4)) == 0) return;
if (FUN_00497524(p, (void *)(arg0 + 8)) == 0) return;
if (FUN_00497320(p, 0x61) == 0) return;
*(void **)(arg0 + 0x10) = (void *)0;
*(arg0 + 0xc) = 2;
return;
}
