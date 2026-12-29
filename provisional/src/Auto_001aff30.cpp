// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001afb68(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_001aff30(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001aff30");
extern "C" uint32_t Auto_001aff30(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
FUN_001afb68(arg0, arg1, arg2, arg3);
return arg0;
}
