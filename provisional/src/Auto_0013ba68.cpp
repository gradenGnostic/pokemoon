// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0013b99c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uintptr_t arg3);
uint32_t FUN_0013b784(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t arg4);
extern "C" uint32_t Auto_0013ba68(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_0013ba68");
extern "C" uint32_t Auto_0013ba68(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) {
uint32_t r = FUN_0013b99c((uint32_t)arg0, arg1, arg2, (uintptr_t)arg3); return FUN_0013b784(r, (uint32_t)arg0, arg1, arg2, (uintptr_t)arg3);
}
