// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003e6c40(uint32_t);
void FUN_00357758();
extern "C" void Auto_0044044c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0044044c");
extern "C" void Auto_0044044c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
(void)arg1;
(void)arg2;
uint8_t* p = reinterpret_cast<uint8_t*>(arg0);
void* obj = *reinterpret_cast<void**>(p + 0x20);
if (obj == 0) {
  uint32_t r3 = 0;
  (void)r3;
}
obj = *reinterpret_cast<void**>(p + 0x20);
{
  void* vptr = *reinterpret_cast<void**>(obj);
  int (*fn)(void*, void*) = reinterpret_cast<int(*)(void*, void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vptr) + 0x18));
  uint32_t tmp = arg3;
  int r = fn(obj, &tmp);
  if (r != 1) {
    uint32_t r3 = 0;
    (void)r3;
  }
}
obj = *reinterpret_cast<void**>(p + 0x20);
{
  void* vptr = *reinterpret_cast<void**>(obj);
  void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vptr) + 0x28));
  fn(obj);
}
*reinterpret_cast<void**>(p + 0x20) = 0;
FUN_003e6c40(4);
FUN_00357758();
}
