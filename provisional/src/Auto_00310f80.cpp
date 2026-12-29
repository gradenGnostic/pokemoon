// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x3c13f0(void*, int32_t, int32_t, int32_t, double);
void sub_0x355f6c(void*, uint32_t, uint32_t);
void sub_0x3c234c(void*, void*, uint32_t);
void* sub_0x499674(void*, int32_t);
void sub_0x3bff08(void*, void*, int32_t);
void sub_0x35be88(int32_t, int32_t, int32_t);
extern "C" void Auto_00310f80(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, double arg7) __asm__("_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEjjjjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE");
extern "C" void Auto_00310f80(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, double arg7) {
void* obj = *reinterpret_cast<void**>((uintptr_t)arg0 + 0x28);
sub_0x3c13f0(obj, arg6, arg4, arg5, arg7);
sub_0x355f6c(*reinterpret_cast<void**>((uintptr_t)arg0 + 0x20), arg3, *reinterpret_cast<uint32_t*>((uintptr_t)arg0 + 0x2c));
sub_0x3c234c(*reinterpret_cast<void**>((uintptr_t)arg0 + 0x28), *reinterpret_cast<void**>((uintptr_t)arg0 + 0x30), *reinterpret_cast<uint32_t*>((uintptr_t)arg0 + 0x2c));
void* arr = *reinterpret_cast<void**>((uintptr_t)arg0 + 0x14);
void* elem = *reinterpret_cast<void**>((uintptr_t)arr + (uintptr_t)arg1 * 8);
void* pane = sub_0x499674(elem, arg2);
if (pane != 0) {
  sub_0x3bff08(pane, *reinterpret_cast<void**>((uintptr_t)arg0 + 0x30), 10);
} else {
  sub_0x35be88(0, 0, 0);
}
}
