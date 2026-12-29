// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00362c34(void* arg0, int32_t arg1, float arg2) __asm__("Auto_00362c34");
extern "C" void Auto_00362c34(void* arg0, int32_t arg1, float arg2) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
const uint32_t* table = reinterpret_cast<const uint32_t*>(0x00362CE0ULL);
uint8_t b1 = *(base + 0x38);
if (b1 != 6) {
  const uint32_t* e = table + (b1 * 2);
  uint32_t off = e[1];
  void* q = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(base) + 0x38 + (off >> 1));
  uint32_t fn = 0;
  if (off & 1) {
    void* vptr = *reinterpret_cast<void**>(q);
    fn = *reinterpret_cast<const uint32_t*>(reinterpret_cast<uintptr_t>(vptr) + e[0]);
  } else {
    fn = e[0];
  }
  reinterpret_cast<void (*)(void*, int32_t, float)>(reinterpret_cast<uintptr_t>(fn))(q, arg1 + 4, arg2);
}
uint8_t b2 = *(base + 0x84);
if (b2 != 6) {
  const uint32_t* e = table + (b2 * 2);
  uint32_t off = e[1];
  void* q = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(base) + 0x84 + (off >> 1));
  uint32_t fn = 0;
  if (off & 1) {
    void* vptr = *reinterpret_cast<void**>(q);
    fn = *reinterpret_cast<const uint32_t*>(reinterpret_cast<uintptr_t>(vptr) + e[0]);
  } else {
    fn = e[0];
  }
  reinterpret_cast<void (*)(void*, int32_t, float)>(reinterpret_cast<uintptr_t>(fn))(q, arg1 + 8, arg2);
}
}
