// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t sub_004a8f78(uint32_t);
extern "C" uint32_t sub_004a94d0(uint32_t);
extern "C" uint32_t sub_004a6864(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_0042c5fc(uint8_t* arg0) __asm__("Auto_0042c5fc");
extern "C" uint32_t Auto_0042c5fc(uint8_t* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint8_t* a = *reinterpret_cast<uint8_t**>(self + 0x14);
uint32_t (*fn)(uint8_t*) = reinterpret_cast<uint32_t(*)(uint8_t*)>(*reinterpret_cast<void**>(*reinterpret_cast<void**>(a)));
uint32_t r6 = fn(a);
uint32_t f8 = *reinterpret_cast<uint32_t*>(self + 8);
if (sub_004a8f78(f8) != 0) {
  uint32_t r2 = sub_004a94d0(f8);
  uint32_t fC = *reinterpret_cast<uint32_t*>(self + 0xc);
  uint32_t r0 = sub_004a6864(fC, r6, r2);
  uint32_t limit = *reinterpret_cast<uint32_t*>(self + 0x10b8);
  if (r0 <= limit) return 1;
  return 0;
}
uint32_t limit = *reinterpret_cast<uint32_t*>(self + 0x10b8);
if (limit >= r6) return 1;
return 0;
}
