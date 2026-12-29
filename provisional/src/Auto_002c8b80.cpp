// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c8b80(void* arg0) __asm__("_ZN3App4Tool10ItemEffect6UpdateEv");
extern "C" void Auto_002c8b80(void* arg0) {
void* self = arg0;
void* pC = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0xc);
if (pC != 0) {
 reinterpret_cast<void(*)(void*)>(uintptr_t(0x003058d4))(pC);
 uint32_t r7 = *reinterpret_cast<uint32_t*>(uintptr_t(0x002C8BFC));
 for (uint32_t i = 0; i < 2; ++i) {
  uint8_t* item = reinterpret_cast<uint8_t*>(self) + i * 24;
  uint16_t h = *reinterpret_cast<uint16_t*>(item + 0x18);
  if ((h & 0x8000u) != 0) {
   uint16_t c = *reinterpret_cast<uint16_t*>(item + 0x1a);
   if (c != (uint16_t)r7) {
    void* pC2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0xc);
    void* o = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(pC2) + 0x18);
    void* o2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(o) + 0x4);
    uint32_t ret = reinterpret_cast<uint32_t(*)(void*, uint32_t)>(uintptr_t(0x0029af08))(o2, i & 0xFFu);
    if (ret == 0) {
     h = *reinterpret_cast<uint16_t*>(item + 0x18);
     h &= (uint16_t)~0x8000u;
     *reinterpret_cast<uint16_t*>(item + 0x18) = h;
    } else {
     uint16_t c2 = *reinterpret_cast<uint16_t*>(item + 0x1a);
     c2 = (uint16_t)(c2 + 1);
     *reinterpret_cast<uint16_t*>(item + 0x1a) = c2;
    }
   }
  }
 }
}
}
