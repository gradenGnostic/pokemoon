// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* fn_0x0025a96c();
extern "C" void fn_0x00108304(void*);
extern "C" void fn_0x0017421c();
extern "C" int32_t fn_0x0010849c();
extern "C" void fn_0x0025a6c0(const uint8_t*, uint32_t, uint32_t);
extern "C" void fn_0x00174348();
extern "C" void fn_0x00107590(void*);
extern "C" void Auto_0025bed0() __asm__("Auto_0025bed0");
extern "C" void Auto_0025bed0() {
void* obj = fn_0x0025a96c();
uint8_t* obj8 = reinterpret_cast<uint8_t*>(obj);
obj8[0x0f] = 1;
uint8_t* g = reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(0x0025BF80));
uint8_t* r6 = g + 0x1300;
const uint8_t* fmt = reinterpret_cast<const uint8_t*>(*reinterpret_cast<uintptr_t*>(0x0025BF84));
while (true) {
  fn_0x00108304(obj8 + 0x40);
  void (*cb)(void*) = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<uintptr_t*>(obj8 + 0x28));
  if (cb != 0) cb(*reinterpret_cast<void**>(obj8 + 0x2c));
  fn_0x0017421c();
  int32_t r = fn_0x0010849c();
  if (r != 0) {
    uint32_t idx = *reinterpret_cast<uint16_t*>(r6 + 0x20);
    uint8_t* p = g + (idx << 3) + 0x1000;
    uint32_t v = *reinterpret_cast<uint32_t*>(p + 0x2f4);
    fn_0x0025a6c0(fmt, 0, v);
    idx = *reinterpret_cast<uint16_t*>(r6 + 0x20);
    p = g + (idx << 3) + 0x1000;
    v = *reinterpret_cast<uint32_t*>(p + 0x2f8);
    fn_0x0025a6c0(fmt, 1, v);
  }
  fn_0x00174348();
  __sync_synchronize();
  fn_0x00107590(obj8 + 0x48);
  if (obj8[0x0f] == 0) break;
}
}
