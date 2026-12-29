// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00454114(void* arg0, uint32_t arg1) __asm__("Auto_00454114");
extern "C" void Auto_00454114(void* arg0, uint32_t arg1) {
void* r4 = arg0;
void* r7 = *(void**)((uint8_t*)r4 + 0x60);
void* t = ((void* (*)(void*, uint32_t))(uintptr_t)0x48ee3c)(r7, 0u);
void* r5 = ((void* (*)(void*, void*))(uintptr_t)0x499634)(t, *(void**)(uintptr_t)0x454190);
uint8_t c = *(uint8_t*)((uint8_t*)r4 + 0xc8);
if (c != 0u) {
  void* a0 = *(void**)((uint8_t*)r4 + 0xa0);
  ((void (*)(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x3113f4)(r7, *(void**)((uint8_t*)a0 + 0x2c), arg1, 0u, 0x80u, 0u);
}
if (r5 != 0) {
  uint8_t v = *(uint8_t*)((uint8_t*)r5 + 0x44);
  uint8_t c2 = *(uint8_t*)((uint8_t*)r4 + 0xc8);
  *(uint8_t*)((uint8_t*)r5 + 0x44) = (uint8_t)(c2 | (uint8_t)(v & 0xfeu));
}
return;
}
