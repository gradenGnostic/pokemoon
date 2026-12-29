// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_022B5D8(void*, int32_t*, uint32_t, uint32_t*);
extern "C" void Auto_0021357c(void* arg0, int32_t* arg1, uint32_t arg2, int32_t arg3, uint32_t arg4) __asm__("Auto_0021357c");
extern "C" void Auto_0021357c(void* arg0, int32_t* arg1, uint32_t arg2, int32_t arg3, uint32_t arg4) {
uint32_t reg_args[2] = { arg2, (uint32_t)arg3 }; FUN_022B5D8((uint8_t*)arg0 + 0x9c, arg1, arg4, reg_args);
}
