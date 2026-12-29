// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0035fcc4(uint8_t* arg0) __asm__("Auto_0035fcc4");
extern "C" void Auto_0035fcc4(uint8_t* arg0) {
uint32_t* o = reinterpret_cast<uint32_t*>(arg0);
uint32_t count = o[1];
uint32_t idx = 0;
if (count > 0) {
  do {
    void** base = reinterpret_cast<void**>((uintptr_t)o[0]);
    void* elem = base ? base[idx] : 0;
    if (elem != 0) {
      void* vt = *reinterpret_cast<void**>(elem);
      ((void(*)(void*))(uintptr_t)*reinterpret_cast<uint32_t*>((uintptr_t)vt + 4))(elem);
      if (base) base[idx] = 0;
    }
    count = o[1];
    ++idx;
  } while (idx < count);
}
void* base = reinterpret_cast<void*>((uintptr_t)o[0]);
if (base != 0) {
  ((void(*)(void*))(uintptr_t)0x00357cd8)(base);
  o[0] = 0;
}
o[1] = 0;
}
