// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00357be8(void* arg0);
void FUN_001076a8(void* arg0);
void* FUN_00175228(void* arg0, void* arg1, uint32_t arg2);
void FUN_00107730(void* arg0);
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_003578e8(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_003578e8");
extern "C" void Auto_003578e8(void* arg0, void* arg1, uint32_t arg2) {
void* base = *(void**)((uint8_t*)arg0 + 0x1c);
void* r8 = FUN_00357be8(arg1);
uint32_t adj = arg2 + (uint32_t)*(uint16_t*)((uint8_t*)arg1 - 0x1c);
void* lock = (uint8_t*)base + 0x58;
FUN_001076a8(lock);
void* res = FUN_00175228(base, r8, adj);
FUN_00107730(lock);
if (res == (void*)0) {
  FUN_0035be88(0, 0, 0, 0);
  return;
}
return;
}
