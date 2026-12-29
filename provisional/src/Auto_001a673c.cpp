// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_001a673c(void* arg0) __asm__("Auto_001a673c");
extern "C" int32_t Auto_001a673c(void* arg0) {
void* r5 = reinterpret_cast<void*(*)(void)>(static_cast<uintptr_t>(0x0019AF38u))();
reinterpret_cast<void*(*)(void)>(static_cast<uintptr_t>(0x0019AF38u))();
int32_t r0 = reinterpret_cast<int32_t(*)(void)>(static_cast<uintptr_t>(0x0019B2C0u))();
void* vtbl = *reinterpret_cast<void**>(r5);
void* ip = *reinterpret_cast<void**>(static_cast<uint8_t*>(vtbl) + 0x0C);
int32_t ret = reinterpret_cast<int32_t(*)(void*, int32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(ip)(r5, r0, 0u, 1u, 0u, 1u);
if (ret != 0) {
  reinterpret_cast<void*(*)(void)>(static_cast<uintptr_t>(0x0019AF38u))();
  int32_t r0b = reinterpret_cast<int32_t(*)(void)>(static_cast<uintptr_t>(0x0019B2C0u))();
  *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(arg0) + 0x60) = (uint16_t)r0b;
  void* r5g = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001A6814u));
  void* r7g = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001A6818u));
  uint8_t b = *reinterpret_cast<uint8_t*>(r5g);
  int32_t val = 0;
  if (b != 0) {
    void* t = *reinterpret_cast<void**>(r7g);
    val = reinterpret_cast<int32_t(*)(void*)>(static_cast<uintptr_t>(0x00543010u))(t);
  }
  void* r0c = reinterpret_cast<void*(*)(void*, uint32_t, void*)>(static_cast<uintptr_t>(0x00190A78u))(*reinterpret_cast<void**>(static_cast<uintptr_t>(0x001A681Cu)), 4u, reinterpret_cast<void*>(val));
  void* p = *reinterpret_cast<void**>(static_cast<uint8_t*>(r0c) + 0x34);
  uint8_t flag = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(p) + 0x10);
  if (flag == 0) {
    uint8_t b3 = *reinterpret_cast<uint8_t*>(r5g);
    int32_t val2 = 0;
    if (b3 != 0) {
      void* t2 = *reinterpret_cast<void**>(r7g);
      val2 = reinterpret_cast<int32_t(*)(void*)>(static_cast<uintptr_t>(0x00543010u))(t2);
    }
    void* r0d = reinterpret_cast<void*(*)(void*, uint32_t, void*)>(static_cast<uintptr_t>(0x00190A78u))(*reinterpret_cast<void**>(static_cast<uintptr_t>(0x001A681Cu)), 4u, reinterpret_cast<void*>(val2));
    void* p2 = *reinterpret_cast<void**>(static_cast<uint8_t*>(r0d) + 0x34);
    void* vtbl2 = *reinterpret_cast<void**>(p2);
    void* ip2 = *reinterpret_cast<void**>(static_cast<uint8_t*>(vtbl2) + 0x14);
    reinterpret_cast<void(*)(void*, uint32_t, uint32_t)>(reinterpret_cast<uintptr_t>(ip2))(p2, 1u, 0u);
  }
  *reinterpret_cast<int8_t*>(static_cast<uint8_t*>(arg0) + 0x0A) = 1;
}
return *reinterpret_cast<int8_t*>(static_cast<uint8_t*>(arg0) + 0x0A);
}
