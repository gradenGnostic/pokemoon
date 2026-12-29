// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0013b9cc(uint32_t arg0, uint32_t arg1, uintptr_t arg2, uint32_t arg3);
uint32_t FUN_0013b8cc(uint32_t arg0, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t arg4);
extern "C" uint32_t Auto_0013bbb8(uint32_t arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_0013bbb8");
extern "C" uint32_t Auto_0013bbb8(uint32_t arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3) {
uint32_t r = FUN_0013b9cc(arg0, (uint32_t)arg1, (uintptr_t)arg2, arg3); return FUN_0013b8cc(r, arg0, (uint32_t)arg1, (uintptr_t)arg2, arg3);
}
