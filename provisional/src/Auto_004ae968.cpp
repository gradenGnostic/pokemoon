// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00498fd8(void*, uint32_t, uint32_t);
uint32_t FUN_00498754(void*, uint32_t);
void FUN_002ec3ac(void*, uint32_t);
extern "C" bool Auto_004ae968(void* arg0, void* arg1, void* arg2) __asm__("Auto_004ae968");
extern "C" bool Auto_004ae968(void* arg0, void* arg1, void* arg2) {
uint8_t* base = (uint8_t*)arg0 - 0xC4;
uint32_t vptr = *(uint32_t*)base;
uint32_t ret = (*(uint32_t (**)(void*))(uintptr_t)*(uint32_t*)((uintptr_t)vptr + 0x20))((void*)base);
if (ret != 0) return false;
if (FUN_00498fd8(arg1, 0x20, 0) != 0) {
  FUN_002ec3ac((void*)(uintptr_t)*(uint32_t*)(base + 0x10), 0);
  return false;
}
if (FUN_00498754(arg2, 1) != 0) {
  FUN_002ec3ac((void*)(uintptr_t)*(uint32_t*)(base + 0x10), 1);
  return false;
}
if (FUN_00498754(arg2, 2) != 0) {
  FUN_002ec3ac((void*)(uintptr_t)*(uint32_t*)(base + 0x10), 2);
  return false;
}
return true;
}
