// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_003711b8(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6);
extern uintptr_t PTR_00372fd8;
extern void FUN_0036e348(void* arg0);
extern void FUN_0036e434(void* arg0);
extern "C" void* Auto_00372f38(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6) __asm__("Auto_00372f38");
extern "C" void* Auto_00372f38(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6) {
uint8_t *base = (uint8_t*)FUN_003711b8(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
*(uintptr_t*)(base + 0) = PTR_00372fd8;
*(uint8_t*)(base + 0x70) = 0;
*(uintptr_t*)(base + 0x78) = (uintptr_t)(base + 0x74);
*(uint32_t*)(base + 0x7C) = 0;
*(uint32_t*)(base + 0x80) = 0xFFFFFFFFu;
*(uintptr_t*)(base + 0x74) = (uintptr_t)(base + 0x74);
*(uintptr_t*)(base + 0x88) = (uintptr_t)(base + 0x84);
*(uint32_t*)(base + 0x8C) = 0;
*(uintptr_t*)(base + 0x84) = (uintptr_t)(base + 0x84);
*(uint32_t*)(base + 0x90) = 0xFFFFFFFFu;
void* lock = (void*)0;
if (((*(uint32_t*)(base + 0x6C)) & 1u) != 0) {
  lock = (void*)(base + 0x50);
  FUN_0036e348(lock);
}
*(uint32_t*)(base + 0x80) = 0;
*(uint32_t*)(base + 0x90) = 0;
if (lock != (void*)0) {
  FUN_0036e434(lock);
}
return (void*)base;
}
