// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003ded8c(uint32_t*, uint32_t, uint32_t, uint32_t);
uint32_t FUN_003de8c8(uint32_t*, uint32_t);
[[noreturn]] void FUN_00357688(uint32_t);
extern "C" void Auto_004b05b0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004b05b0");
extern "C" void Auto_004b05b0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local[3]; FUN_003ded8c(local, arg1, arg2, arg3); uint32_t r = FUN_003de8c8(local, arg3); FUN_00357688(r);
}
