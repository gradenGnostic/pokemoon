// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_001fa5a8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern "C" void* Auto_001fa57c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_001fa57c");
extern "C" void* Auto_001fa57c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
return FUN_001fa5a8(arg0, arg1, arg2, arg3, 0, arg4, arg5);
}
