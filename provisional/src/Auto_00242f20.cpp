// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00242f20(int32_t arg0) __asm__("Auto_00242f20");
extern "C" uint32_t Auto_00242f20(int32_t arg0) {
uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0));
if ((*(uint32_t*)(base + 0x2c) & 1) != 0) {
  void* r2 = *(void**)(base + 0x28);
  void* r1 = *(void**)r2;
  void (*fn)(void*, int32_t) = reinterpret_cast<void(*)(void*, int32_t)>(*(void**)((uint8_t*)r1 + 0x18));
  fn(r2, arg0);
}
return 1;
}
