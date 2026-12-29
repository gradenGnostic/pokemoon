// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001fcdfc(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" uint32_t Auto_004ae1b0(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_004ae1b0");
extern "C" uint32_t Auto_004ae1b0(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
return FUN_001fcdfc((uint8_t*)arg0 + 8, arg1, arg2, arg3, arg4, arg5);
}
