// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00417a50(void*);
extern "C" void Auto_0043544c(void* arg0, int32_t arg1) __asm__("Auto_0043544c");
extern "C" void Auto_0043544c(void* arg0, int32_t arg1) {
FUN_00417a50(arg0);
uint8_t* p = reinterpret_cast<uint8_t*>(arg0) + 0x1000;
void* a = *reinterpret_cast<void**>(p + 0x29c);
if (a != 0) {
  void* vptr = *reinterpret_cast<void**>(a);
  void (*fn)(void*, int32_t) = reinterpret_cast<void(*)(void*, int32_t)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vptr) + 0x10));
  fn(a, arg1);
}
void* b = *reinterpret_cast<void**>(p + 0x28c);
if (b != 0) {
  void* vptr = *reinterpret_cast<void**>(b);
  void (*fn)(void*, int32_t) = reinterpret_cast<void(*)(void*, int32_t)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vptr) + 0x10));
  fn(b, arg1);
}
}
