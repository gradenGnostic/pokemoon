// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0048cff8(void*, uint32_t);
void FUN_002e13d4(void*, uint32_t);
void FUN_002da2dc(void*);
void FUN_002da91c(void*, uint32_t);
extern "C" void Auto_004af960(void* arg0, uint32_t arg1) __asm__("Auto_004af960");
extern "C" void Auto_004af960(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0 - 0x18;
void* p = FUN_0048cff8((void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x28), 0);
uint32_t v = *(uint32_t*)p;
uint8_t* s = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 0x34);
*(uint32_t*)(s + 4) = v;
*(s + 0x5E) = (uint8_t)arg1;
*(uint32_t*)(s + 0x34) = *(uint32_t*)(base + 0x3C);
uint8_t* t = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 0x40);
if (*(t + 0x28) == 0) {
  uint8_t* s2 = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 0x34);
  *(s2 + 0x38) = 0;
}
uint32_t vptr = *(uint32_t*)base;
(*(void (**)(void*, uint32_t))(uintptr_t)*(uint32_t*)((uintptr_t)vptr + 0x34))((void*)base, 7);
FUN_002e13d4((void*)(uintptr_t)*(uint32_t*)(base + 0x48), 7);
FUN_002da2dc((void*)(uintptr_t)*(uint32_t*)(base + 0x40));
uint8_t* t2 = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 0x40);
if (*(t2 + 0x28) == 1) {
  FUN_002da91c((void*)t2, 0);
  return;
}
}
