// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_003b04c4(void*, uint32_t);
extern "C" void FUN_0030181c(void*);
extern "C" void Auto_003b0238(uint32_t* arg0) __asm__("Auto_003b0238");
extern "C" void Auto_003b0238(uint32_t* arg0) {
uint32_t* o = (uint32_t*)arg0;
*(uint32_t*)o = *(uint32_t*)(uintptr_t)0x003B0278;
uint32_t f = *(uint32_t*)((uint8_t*)o + 0x8c);
if (f != 0) {
  void* r = FUN_003b04c4(o, f);
  uint32_t f2 = *(uint32_t*)((uint8_t*)o + 0x8c);
  uint32_t* a = *(uint32_t**)r;
  uint32_t* b = *(uint32_t**)a;
  reinterpret_cast<void(*)(void*, uint32_t)>((uintptr_t)b[1])(a, f2);
}
FUN_0030181c(o);
}
