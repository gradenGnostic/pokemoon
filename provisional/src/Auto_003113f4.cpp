// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x309c34(void*, int32_t, void*, int32_t, float);
extern "C" void Auto_003113f4(void* arg0, void* arg1, uint8_t arg2, uint32_t arg3, float arg4, int32_t arg5) __asm__("_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj");
extern "C" void Auto_003113f4(void* arg0, void* arg1, uint8_t arg2, uint32_t arg3, float arg4, int32_t arg5) {
void* arr = *reinterpret_cast<void**>((uintptr_t)arg0 + 0x14);
if (arr != 0) {
  uint8_t flag = *reinterpret_cast<uint8_t*>((uintptr_t)arr + (uintptr_t)arg3 * 8 + 5);
  if (flag != 0) {
    uint8_t mode = arg2 & 0xFF;
    void* elem = *reinterpret_cast<void**>((uintptr_t)arr + (uintptr_t)arg3 * 8);
    if (mode == 0 || mode == 1) {
      if (*reinterpret_cast<uint8_t*>((uintptr_t)arr + (uintptr_t)arg3 * 8 + 4) == 0) {
        sub_0x309c34(arg1, 0, elem, arg5, arg4);
      }
    } else if (mode == 2) {
      if (*reinterpret_cast<uint8_t*>((uintptr_t)arr + (uintptr_t)arg3 * 8 + 4) == 1) {
        sub_0x309c34(arg1, 1, elem, arg5, arg4);
      }
    }
  }
}
}
