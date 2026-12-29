// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_0x105500(uint32_t, void*);
void sub_0x3bf1e8(void*, int32_t, void*, int32_t, float, float);
extern "C" void Auto_00310af0(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4, void* arg5, float arg6) __asm__("_ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb");
extern "C" void Auto_00310af0(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4, void* arg5, float arg6) {
void* arr = *reinterpret_cast<void**>((uintptr_t)arg0 + 0x14);
void* alloc = sub_0x105500(0xF4, *reinterpret_cast<void**>((uintptr_t)arg5 + 8));
if (alloc != 0) {
  float f1 = *reinterpret_cast<float*>((uintptr_t)arg5 + 4);
  void* elem = *reinterpret_cast<void**>((uintptr_t)arr + (uintptr_t)arg2 * 8);
  sub_0x3bf1e8(alloc, arg1, elem, 2, f1, arg6);
}
*reinterpret_cast<void**>((uintptr_t)arg0 + 0x34) = alloc;
void** vtbl = *reinterpret_cast<void***>(alloc);
void* fn = *reinterpret_cast<void**>((uintptr_t)vtbl + 0xC);
void (*vf)(void*, int32_t) = (void(*)(void*, int32_t))fn;
vf(alloc, arg3);
vf(alloc, arg4);
}
