// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_01EC82C(void*, int32_t*, uint32_t*, void*);
extern "C" void Auto_0018951c(void* arg0, int32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0018951c");
extern "C" void Auto_0018951c(void* arg0, int32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint32_t reg_args[2] = { arg2, arg3 }; FUN_01EC82C((uint8_t*)arg0 + 0x10, arg1, reg_args, &arg4);
}
