// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void sub_0x2fec20(void*, uint32_t*, uint32_t);
extern "C" void Auto_0045e25c(int32_t arg0, int32_t arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4) __asm__("Auto_0045e25c");
extern "C" void Auto_0045e25c(int32_t arg0, int32_t arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4) {
uint32_t* __arr = (uint32_t*)(uintptr_t)arg1;
for (uint32_t i = 0; i < arg2; ++i) {
  uint32_t __v = __arr[i];
  uint8_t* __p = (uint8_t*)((uintptr_t)arg0 + i);
  if (__v == 0 || __v == 1) {
    *(__p + 0x0C) = (uint8_t)__v;
  } else if (__v == 2) {
    *(__p + 0x0C) = 1;
  }
}
sub_0x2fec20((void*)((uintptr_t)arg0 + 0x19), arg3, arg4);
*(uint32_t*)((uintptr_t)arg0 + 0x11C) = arg4;
*(uint8_t*)((uintptr_t)arg0 + 0x18) = 2;
}
