// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00315158(void*, void*);
uint32_t FUN_0031679c(uint32_t);
extern "C" uint32_t Auto_0031b73c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0031b73c");
extern "C" uint32_t Auto_0031b73c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
FUN_00315158((void*)(uintptr_t)arg0, (void*)(uintptr_t)arg1);
uint8_t i = 1;
while (true) {
    if (FUN_0031679c(i) > arg2) break;
    i = (uint8_t)((i + 1) & 0xFFu);
    if (i > 0x64u) break;
}
uint32_t r = (uint32_t)i - 1u;
if (r == 0u) r = 1u;
return r & 0xFFu;
}
