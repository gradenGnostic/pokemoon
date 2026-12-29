// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void sub_00361c58(void*);
extern "C" void sub_00357cd8(void*);
extern "C" void Auto_0042ed50(uint32_t* arg0) __asm__("Auto_0042ed50");
extern "C" void Auto_0042ed50(uint32_t* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
if (*reinterpret_cast<uint32_t**>(self + 4) != nullptr) {
  sub_00361c58(*reinterpret_cast<void**>(self + 4));
  if (*reinterpret_cast<uint32_t**>(self + 4) != nullptr) {
    void** vt = *reinterpret_cast<void***>(*reinterpret_cast<void**>(self + 4));
    reinterpret_cast<void(*)(void*)>(vt[1])(*reinterpret_cast<void**>(self + 4));
    *reinterpret_cast<uint32_t**>(self + 4) = nullptr;
  }
}
uint32_t* f10 = *reinterpret_cast<uint32_t**>(self + 0x10);
if (f10 != nullptr) {
  sub_00357cd8(reinterpret_cast<uint8_t*>(f10) - 8);
  *reinterpret_cast<uint32_t**>(self + 0x10) = nullptr;
}
uint32_t* f0c = *reinterpret_cast<uint32_t**>(self + 0xc);
if (f0c != nullptr) {
  sub_00357cd8(f0c);
  *reinterpret_cast<uint32_t**>(self + 0xc) = nullptr;
}
*reinterpret_cast<uint32_t**>(self + 8) = nullptr;
*reinterpret_cast<uint32_t*>(self) = 0;
*reinterpret_cast<uint8_t*>(self + 0x1c) = 0;
}
