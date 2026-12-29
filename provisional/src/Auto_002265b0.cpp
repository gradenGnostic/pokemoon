// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00236d90(void*, void*, uint32_t, uint32_t);
extern "C" void Auto_002265b0(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002265b0");
extern "C" void Auto_002265b0(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
void* __base = (void*)*(uintptr_t*)((uint8_t*)arg0 + 8); void* __r0 = (void*)((uint8_t*)__base + ((uintptr_t)arg1 << 3)); FUN_00236d90(__r0, (void*)0x002265C0, arg2, arg3);
}
