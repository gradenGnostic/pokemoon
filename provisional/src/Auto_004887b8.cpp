// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00489da4(void*,void*,uint32_t);
extern "C" void* Auto_004887b8(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004887b8");
extern "C" void* Auto_004887b8(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local = 0u;
if (FUN_00489da4((void*)((uintptr_t)arg0 + 0x14u), &local, 8u)) return (void*)((uintptr_t)arg0 + (uintptr_t)local);
return (void*)0;
}
