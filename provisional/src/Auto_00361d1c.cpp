// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00361d1c(void* arg0, int32_t* arg1) __asm__("Auto_00361d1c");
extern "C" void Auto_00361d1c(void* arg0, int32_t* arg1) {
void* f2c = *(void**)((uint8_t*)arg0 + 0x2c);
if (f2c) {
  void* f34 = *(void**)((uint8_t*)arg0 + 0x34);
  if (f34 && *(uint32_t*)f34) {
    void* table = *(void* const*)(uintptr_t)0x00361DAC;
    float s0 = *(float*)((uint8_t*)arg0 + 8);
    for (uint32_t i = 0; i < 6; ++i) {
      uint8_t* base = (uint8_t*)f34 + 4 + i * 76;
      uint8_t idx = *base;
      uint32_t* entry = (uint32_t*)((uint8_t*)table + (uint32_t)idx * 8);
      uint32_t e1 = entry[1];
      void* r0p = (void*)((uint8_t*)base + (e1 >> 1));
      uint32_t func;
      if ((e1 & 1u) == 0u) {
        func = entry[0];
      } else {
        func = *(uint32_t*)(*(uint32_t*)r0p + entry[0]);
      }
      reinterpret_cast<void(*)(void*, int32_t*, float)>((uintptr_t)func)(r0p, (int32_t*)((uint8_t*)arg1 + i * 4), s0);
    }
  }
}
}
