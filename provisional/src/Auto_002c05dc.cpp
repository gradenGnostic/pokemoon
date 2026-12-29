// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c05dc(void* arg0) __asm__("Auto_002c05dc");
extern "C" void Auto_002c05dc(void* arg0) {
void* self = arg0;
uint8_t flag = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x50);
if (flag != 0) {
  *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x52) = 1;
  uint32_t count = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x220);
  uint32_t r4 = 0;
  if (count > 0) {
    while (r4 < count) {
      void* r6 = reinterpret_cast<uint8_t*>(self) + r4 * 968;
      void* r1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r6) + 0x228);
      if (r1 != 0) {
        void* r0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x64);
        reinterpret_cast<void (*)(void*, void*)>(static_cast<uintptr_t>(0x2BCA64))(r0, r1);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r6) + 0x228) = 0;
      }
      ++r4;
      count = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x220);
    }
  }
  count = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x220);
  r4 = 0;
  if (count > 0) {
    while (r4 < count) {
      void* r6base = reinterpret_cast<uint8_t*>(self) + r4 * 968;
      void* r6 = reinterpret_cast<uint8_t*>(r6base) + 0x228;
      void* r0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r6base) + 0x22c);
      if (r0 != 0) {
        reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(0x2B9168))(r0);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r6) + 4) = 0;
      }
      ++r4;
      count = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x220);
    }
  }
  *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x64) = 0;
  *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0xc) = 0;
  *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x50) = 0;
  reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(0x107588))(self);
}
}
