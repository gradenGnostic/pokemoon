// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t FUN_00170f1c(uintptr_t arg0, uintptr_t arg1);
extern uintptr_t g_001707d4;
extern "C" uint32_t Auto_001707b8(uint32_t arg0) __asm__("Auto_001707b8");
extern "C" uint32_t Auto_001707b8(uint32_t arg0) {
if (*(uint32_t *)(arg0 + 8) == 0) return arg0;
return FUN_00170f1c(g_001707d4, arg0);
}
