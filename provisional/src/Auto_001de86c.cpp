// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0021bda4(void*, void*, uint32_t*, uint32_t*, uint32_t*, uint32_t);
extern "C" uint32_t Auto_001de86c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_001de86c");
extern "C" uint32_t Auto_001de86c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint32_t a2 = arg2;
uint32_t a3 = arg3;
uint32_t a4 = arg4;
return FUN_0021bda4((uint8_t*)arg0 + 0x10, arg1, &a2, &a3, &a4, arg5);
}
