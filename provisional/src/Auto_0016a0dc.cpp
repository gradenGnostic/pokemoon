// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void SVC_0x23(void);
uintptr_t FUN_0030181c(uintptr_t arg0);
extern "C" uint32_t Auto_0016a0dc(uint32_t arg0) __asm__("Auto_0016a0dc");
extern "C" uint32_t Auto_0016a0dc(uint32_t arg0) {
uint32_t *ptr = (uint32_t *)((uintptr_t)arg0 + 4);
if (*ptr != 0) {
    SVC_0x23();
    *ptr = 0;
}
return FUN_0030181c(arg0);
}
