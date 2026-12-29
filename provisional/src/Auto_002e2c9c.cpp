// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0048cff8(void* arg0, uint32_t arg1);
extern void FUN_002e13d4(void* arg0, uint32_t arg1);
extern void FUN_002da2dc(void* arg0);
extern void FUN_002da91c(void* arg0, uint32_t arg1);
extern "C" void Auto_002e2c9c(void* arg0, uint32_t arg1) __asm__("Auto_002e2c9c");
extern "C" void Auto_002e2c9c(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
void* tmp = FUN_0048cff8(*(void**)(base + 0x40), 0);
uint32_t val = *(uint32_t*)tmp;
uint8_t* f34 = *(uint8_t**)(base + 0x34);
*(uint32_t*)(f34 + 4) = val;
f34 = *(uint8_t**)(base + 0x34);
*(uint8_t*)(f34 + 0x5e) = (uint8_t)arg1;
uint8_t* f34b = *(uint8_t**)(base + 0x34);
*(void**)(f34b + 0x34) = *(void**)(base + 0x3c);
uint8_t* f40 = *(uint8_t**)(base + 0x40);
if (*(uint8_t*)(f40 + 0x28) == 0) {
  uint8_t* f34c = *(uint8_t**)(base + 0x34);
  *(uint8_t*)(f34c + 0x38) = 0;
}
((void (*)(void*, uint32_t))(*(void***)base)[13])(arg0, 7);
FUN_002e13d4(*(void**)(base + 0x48), 7);
FUN_002da2dc(*(void**)(base + 0x40));
uint8_t* f40b = *(uint8_t**)(base + 0x40);
if (*(uint8_t*)(f40b + 0x28) == 1) {
  FUN_002da91c(f40b, 0);
  return;
}
return;
}
