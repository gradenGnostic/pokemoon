// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00489da4(void*,void*,uint32_t);
extern "C" uint32_t Auto_004886f0(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004886f0");
extern "C" uint32_t Auto_004886f0(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local = 0u;
if (FUN_00489da4((void*)((uintptr_t)arg0 + 0x14u), &local, 1u)) return local & 0xFFu;
return 0u;
}
