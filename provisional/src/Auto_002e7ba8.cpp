// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_4B4968(uint32_t size, void* ctx);
void* sub_100050(void* ptr, void* ctor, uint32_t elemSize, uint32_t count);
void sub_3061D0(void* dst, uint32_t srcVal, void* ctx);
void* sub_105500(uint32_t size, void* ctx);
void* sub_3C23C8(void* obj, uint32_t a1, uint32_t a2, void* ctx);
void sub_48E7A4(void* elem, void* a1, void* a2, uint32_t index, uint32_t value);
void sub_310864(void* a0, int32_t a1, uint32_t a2, void* a3, uint32_t a4);
void sub_31081C(void* a0, void* a1);
extern void* g_literal_2E7D50;
extern "C" void Auto_002e7ba8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, const void* arg4, uint32_t arg5, const void* arg6, uint32_t arg7, int32_t arg8, uint64_t arg9, uint32_t arg10) __asm__("_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii");
extern "C" void Auto_002e7ba8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, const void* arg4, uint32_t arg5, const void* arg6, uint32_t arg7, int32_t arg8, uint64_t arg9, uint32_t arg10) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint8_t* p2 = reinterpret_cast<uint8_t*>(arg1);
if (arg8 == -2) {
  uint32_t count = arg5;
  void* mem = sub_4B4968(8u + count * 24u, *reinterpret_cast<void**>(p2 + 8));
  void* arr = mem;
  if (mem) {
    uint8_t* base = reinterpret_cast<uint8_t*>(mem);
    *reinterpret_cast<uint32_t*>(base + 0) = 0x18u;
    *reinterpret_cast<uint32_t*>(base + 4) = count;
    arr = sub_100050(base + 8, g_literal_2E7D50, 0x18u, count);
  }
  *reinterpret_cast<void**>(self + 0x78) = arr;
  for (uint32_t i = 0; i < count; ++i) {
    uint8_t* elem = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(self + 0x78)) + i * 24u;
    uint32_t srcVal = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(arg4) + i * 12u);
    sub_3061D0(elem, srcVal, *reinterpret_cast<void**>(p2 + 8));
  }
}
{
  typedef void (*VFunc)(void*, void*, uint32_t, uint32_t, const void*, uint32_t, const void*, uint32_t, uint64_t);
  void** vtbl = *reinterpret_cast<void***>(self);
  VFunc fn = reinterpret_cast<VFunc>(vtbl[19]);
  fn(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg9);
}
if (arg8 == -1) {
  self[0x6b] = 0;
  return;
}
if (arg8 == -2) {
  self[0x6b] = 0;
  void* obj = sub_105500(0x28u, *reinterpret_cast<void**>(p2 + 8));
  if (obj) {
    obj = sub_3C23C8(obj, arg10, 0x40u, *reinterpret_cast<void**>(p2 + 8));
  }
  *reinterpret_cast<void**>(self + 0x7c) = obj;
  for (uint32_t i = 0; i < arg7; ++i) {
    const uint8_t* entry = reinterpret_cast<const uint8_t*>(arg6) + i * 20u;
    uint32_t idx = *reinterpret_cast<const uint32_t*>(entry + 0);
    uint32_t val = *reinterpret_cast<const uint32_t*>(entry + 4);
    uint8_t* elem = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(self + 0x78)) + idx * 24u;
    sub_48E7A4(elem, *reinterpret_cast<void**>(self + 0x60), *reinterpret_cast<void**>(self + 0x7c), i, val);
  }
  return;
}
sub_310864(*reinterpret_cast<void**>(self + 0x60), arg8, 1u, arg1, arg10);
sub_31081C(*reinterpret_cast<void**>(self + 0x60), *reinterpret_cast<void**>(self + 0x58));
self[0x6b] = 1;
return;
}
