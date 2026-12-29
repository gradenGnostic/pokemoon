// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_0x499a50(void*, int32_t);
void sub_0x3537cc(void*, int32_t, int32_t);
void sub_0x352e68(void*, int32_t, int32_t);
void sub_0x350c84(void*, int32_t, float);
extern "C" void Auto_00350c08(void* arg0, uint32_t arg1, int32_t arg2, int32_t arg3, float arg4, int32_t arg5) __asm__("_ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb");
extern "C" void Auto_00350c08(void* arg0, uint32_t arg1, int32_t arg2, int32_t arg3, float arg4, int32_t arg5) {
void* arr = *reinterpret_cast<void**>((uintptr_t)arg0 + 0x14);
void* elem = *reinterpret_cast<void**>((uintptr_t)arr + (uintptr_t)arg1 * 8);
if (sub_0x499a50(elem, arg2) == 0) {
  sub_0x3537cc(elem, arg2, arg5);
}
sub_0x352e68(elem, arg2, arg3);
sub_0x350c84(elem, arg2, arg4);
}
