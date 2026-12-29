// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001fcc18(void*);
extern "C" void Auto_004b17f0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004b17f0");
extern "C" void Auto_004b17f0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)arg0 - 4;
*(uint32_t*)(base + 0x18) = arg2;
*(uint32_t*)(base + 0x1C) = arg3;
*((uint8_t*)arg0 + 6) = 1;
uint8_t* it = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x1C);
uint8_t* end = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x20);
while (it != end) {
  uint32_t v14 = *(uint32_t*)(it + 0x14);
  uint32_t v10 = *(uint32_t*)(it + 0x10);
  if (((v14 ^ arg2) | (v10 ^ arg3)) == 0) break;
  it += 0x24;
}
if (end != it) {
  FUN_001fcc18((void*)(uintptr_t)*(uint32_t*)(base + 0x2C));
  *(base + 8) = 1;
}
uint8_t* vend = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 0x24);
uint8_t* vbegin = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 0x20);
if (vbegin != vend) {
  uint8_t* cur = vbegin;
  do {
    (*(void (**)(void*))(uintptr_t)*(uint32_t*)cur)((void*)cur);
    cur += 0x24;
  } while (cur != vend);
  *(uint32_t*)(base + 0x24) = *(uint32_t*)(base + 0x20);
}
}
