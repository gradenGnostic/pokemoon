// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003c8ad4(void *arg0);
extern "C" uint32_t* Auto_003c9594(uint32_t* arg0) __asm__("Auto_003c9594");
extern "C" uint32_t* Auto_003c9594(uint32_t* arg0) {
uint32_t base = *(const uint32_t *)(uintptr_t)0x003C95BCu;
arg0[0] = base;
arg0[6] = base + 0x24u;
FUN_003c8ad4((void *)(arg0 + 6));
return arg0;
}
