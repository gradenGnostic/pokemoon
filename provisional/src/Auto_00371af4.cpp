// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0053e0b8(void* arg0, uint32_t arg1);
extern "C" void Auto_00371af4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00371af4");
extern "C" void Auto_00371af4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
for (;;) {
  void* r = FUN_0053e0b8((uint8_t*)arg0 + 0x18, (uint32_t)*(uint8_t*)((uint8_t*)arg0 + 0x68));
  if (*(void**)((uint8_t*)arg0 + 0x6c) == r) return;
  ((void (*)(void*, void*))*(void**)((uint8_t*)*(void**)arg0 + 0x3c))(arg0, r);
}
}
