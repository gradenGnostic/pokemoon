// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void helper_0x3aa52c(uint32_t, uint32_t);
void helper_0x45de50(void*);
void helper_0x445928(uint32_t);
extern "C" void Auto_00420d50(int32_t arg0) __asm__("Auto_00420d50");
extern "C" void Auto_00420d50(int32_t arg0) {
uint8_t* o = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0));
void* p = *reinterpret_cast<void**>(o + 0xB4);
if (p != 0) {
  void* vp = *reinterpret_cast<void**>(p);
  reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vp) + 2 * sizeof(void*)))(p);
  *reinterpret_cast<void**>(o + 0xB4) = 0;
}
p = *reinterpret_cast<void**>(o + 0xB8);
if (p != 0) {
  void* vp = *reinterpret_cast<void**>(p);
  reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vp) + 2 * sizeof(void*)))(p);
  *reinterpret_cast<void**>(o + 0xB8) = 0;
}
helper_0x3aa52c(0xAu, 0x3Cu);
helper_0x45de50(o + 0x18);
helper_0x445928(8u);
}
