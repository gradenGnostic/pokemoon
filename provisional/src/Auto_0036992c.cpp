// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004b4968(uint32_t, void*);
extern "C" void Auto_0036992c(void* arg0, void* arg1) __asm__("Auto_0036992c");
extern "C" void Auto_0036992c(void* arg0, void* arg1) {
void* p = *(void**)((uint8_t*)arg0 + 0x24);
if (p && *(uint32_t*)((uint8_t*)p + 0xC0)) {
  uint32_t n = *(uint32_t*)((uint8_t*)p + 0xC0);
  void* q = FUN_004b4968(n << 2, arg1);
  *(void**)((uint8_t*)arg0 + 0x34) = q;
  *(uint32_t*)((uint8_t*)arg0 + 0x38) = n;
  uint32_t* u = (uint32_t*)q;
  for (uint32_t i = 0; i < n; ++i) u[i] = 0;
}
}
