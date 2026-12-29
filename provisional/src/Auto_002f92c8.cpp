// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003113f4(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_002f92c8(void* arg0, uint8_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002f92c8");
extern "C" void Auto_002f92c8(void* arg0, uint8_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* o = (uint32_t*)arg0;
uint32_t* vt = (uint32_t*)o[0];
uint32_t r = ((uint32_t (*)(void*))(uintptr_t)vt[0x5C / 4])(arg0);
if (r != 0) {
  void* f = (void*)o[0x60 / 4];
  if (f != 0) {
    FUN_003113f4(f, (void*)o[0x84 / 4], (uint32_t)arg1, 0, arg2, arg3);
  }
}
}
