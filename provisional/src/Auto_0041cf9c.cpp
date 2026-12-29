// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0041CFF0;
extern "C" void Auto_0041cf9c(void* arg0) __asm__("Auto_0041cf9c");
extern "C" void Auto_0041cf9c(void* arg0) {
uint32_t v = DAT_0041CFF0;
uint32_t obj = *(uint32_t*)((uint8_t*)arg0 + 0x10);
*(uint32_t*)arg0 = v;
*(uint32_t*)((uint8_t*)arg0 + 0x08) = v + 0x18;
if (obj != 0) {
  uint32_t vtbl = *(uint32_t*)(uintptr_t)obj;
  void (*fn)(void*) = (void (*)(void*))(uintptr_t)*(uint32_t*)(uintptr_t)(vtbl + 0x04);
  fn((void*)(uintptr_t)obj);
  *(uint32_t*)((uint8_t*)arg0 + 0x10) = 0;
}
{
  uint32_t f4 = *(uint32_t*)((uint8_t*)arg0 + 0x04);
  uint32_t vtbl2 = *(uint32_t*)(uintptr_t)f4;
  void (*fn2)(void*, void*) = (void (*)(void*, void*))(uintptr_t)*(uint32_t*)(uintptr_t)(vtbl2 + 0x10);
  fn2((void*)(uintptr_t)f4, arg0);
}
}
