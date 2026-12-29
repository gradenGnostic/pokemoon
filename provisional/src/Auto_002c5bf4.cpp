// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0048bff4(void*, uint32_t);
extern "C" bool Auto_002c5bf4(void* arg0, uint32_t arg1) __asm__("Auto_002c5bf4");
extern "C" bool Auto_002c5bf4(void* arg0, uint32_t arg1) {
void* r4 = arg0;
uint32_t r0 = FUN_0048bff4(r4, arg1);
if (r0 != 0xffffu) {
  void* r1 = *(void**)((uint8_t*)r4 + 0xc);
  *(uint16_t*)((uint8_t*)r1 + 6) = (uint16_t)r0;
  return true;
}
return false;
}
