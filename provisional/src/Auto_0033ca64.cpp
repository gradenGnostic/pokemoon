// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0033acc4(uint32_t*);
void* FUN_0033acc4(uint32_t*, uint16_t*, uint32_t, uint32_t);
void FUN_0016b7c8();
uint32_t FUN_001690f0(uint16_t*);
int32_t FUN_0033ad70(uint32_t*);
extern "C" void* Auto_0033ca64(uint32_t* arg0, uint16_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0033ca64");
extern "C" void* Auto_0033ca64(uint32_t* arg0, uint16_t* arg1, uint32_t arg2, uint32_t arg3) {
void* r = FUN_0033acc4(arg0);
if ((uint32_t)(uintptr_t)r == 2) {
  FUN_0016b7c8();
  *(uint32_t*)((uint8_t*)arg0 + 0x468) = FUN_001690f0(arg1);
  int32_t x = FUN_0033ad70((uint32_t*)((uint8_t*)arg0 + 0x468));
  if (x == 0 || x == 1) {
    return FUN_0033acc4(arg0, arg1, arg2, arg3);
  }
  return (void*)(uintptr_t)x;
}
return r;
}
