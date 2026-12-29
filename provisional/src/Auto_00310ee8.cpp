// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x3c13f0(void*, int32_t, int32_t, int32_t, double);
void sub_0x355f6c(void*, uint32_t, uint32_t);
void sub_0x3c234c(void*, void*, uint32_t);
void sub_0x3bff08(void*, void*, int32_t);
extern "C" void Auto_00310ee8(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, double arg6) __asm__("_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE");
extern "C" void Auto_00310ee8(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, double arg6) {
void* obj = *reinterpret_cast<void**>((uintptr_t)arg0 + 0x28);
if (arg1 == 0) { }
sub_0x3c13f0(obj, arg5, arg3, arg4, arg6);
sub_0x355f6c(*reinterpret_cast<void**>((uintptr_t)arg0 + 0x20), arg2, *reinterpret_cast<uint32_t*>((uintptr_t)arg0 + 0x2c));
sub_0x3c234c(*reinterpret_cast<void**>((uintptr_t)arg0 + 0x28), *reinterpret_cast<void**>((uintptr_t)arg0 + 0x30), *reinterpret_cast<uint32_t*>((uintptr_t)arg0 + 0x2c));
sub_0x3bff08((void*)(uintptr_t)arg1, *reinterpret_cast<void**>((uintptr_t)arg0 + 0x30), 10);
}
