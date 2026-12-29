// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_00353ff0(uint32_t* arg0) __asm__("Auto_00353ff0");
extern "C" uint32_t* Auto_00353ff0(uint32_t* arg0) {
arg0[0] = 0x0061A2C4U;
if (arg0[2] != 0U) {
  void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(arg0[2]));
  void* const* vtable = static_cast<void* const*>(*reinterpret_cast<void**>(obj));
  void (*destroy)(void*) = reinterpret_cast<void (*)(void*)>(vtable[1]);
  destroy(obj);
  arg0[2] = 0U;
}
if (arg0[1] != 0U) {
  void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(arg0[1]));
  void* const* vtable = static_cast<void* const*>(*reinterpret_cast<void**>(obj));
  void (*destroy)(void*) = reinterpret_cast<void (*)(void*)>(vtable[1]);
  destroy(obj);
  arg0[1] = 0U;
}
return arg0;
}
