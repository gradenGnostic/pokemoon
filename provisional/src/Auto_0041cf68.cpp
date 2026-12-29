// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00336910(void*);
extern "C" void Auto_0041cf68(void* arg0, void* arg1) __asm__("Auto_0041cf68");
extern "C" void Auto_0041cf68(void* arg0, void* arg1) {
FUN_00336910(arg0);
{
  uint32_t vtbl = *(uint32_t*)arg0;
  void (*fn)(void*, void*) = (void (*)(void*, void*))(uintptr_t)*(uint32_t*)(uintptr_t)(vtbl + 0x0C);
  fn(arg0, arg1);
}
}
