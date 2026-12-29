// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
void* FUN_001e12d4(void* arg0, int32_t arg1);
void FUN_00230218(void* arg0, int32_t arg1);
void FUN_0017c1c0(void* arg0, int32_t arg1, const void* arg2, int32_t arg3);
extern "C" void Auto_0019d810(void* arg0) __asm__("Auto_0019d810");
extern "C" void Auto_0019d810(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* ctx = FUN_00232050();
void* res = FUN_001e12d4(*(void**)((uint8_t*)ctx + 0x10), *(int32_t*)(self + 0x68));
uint32_t v6 = *(const uint32_t*)(uintptr_t)0x0019D92Cu;
uint32_t v7 = 0x73u;
if (res != (void*)0) {
  uint32_t s[3];
  s[0] = *(const uint32_t*)(uintptr_t)0x0019D930u;
  s[1] = v6;
  s[2] = v7;
  uintptr_t vtbl = *(uintptr_t*)self;
  int32_t (*fn)(void*, void*) = (int32_t (*)(void*, void*))(*(uintptr_t*)((uint8_t*)vtbl + 0x34));
  if (fn(arg0, (void*)s) != 0) {
    void* ctx2 = FUN_00232050();
    void* res2 = FUN_001e12d4(*(void**)((uint8_t*)ctx2 + 0x10), *(int32_t*)(self + 0x68));
    if (res2 != (void*)0) {
      uint32_t s2[3];
      s2[0] = s[0];
      s2[1] = s[1];
      s2[2] = s[2];
      int32_t mode;
      if ((int32_t)s[0] < 0) {
        mode = 3;
      } else {
        mode = 2;
      }
      FUN_0017c1c0(res2, mode, (const void*)s2, 1);
    }
    FUN_00230218(arg0, 5);
  } else {
    FUN_00230218(arg0, 1);
    *(int32_t*)(self + 0x24) = 0x10;
  }
} else {
  uint32_t v5 = *(const uint32_t*)(uintptr_t)0x0019D934u;
  void* ctx2 = FUN_00232050();
  void* res2 = FUN_001e12d4(*(void**)((uint8_t*)ctx2 + 0x10), *(int32_t*)(self + 0x68));
  if (res2 != (void*)0) {
    uint32_t s0[3];
    s0[0] = v5;
    s0[1] = v6;
    s0[2] = v7;
    int32_t mode;
    if ((int32_t)v5 < 0) {
      mode = 3;
    } else {
      mode = 2;
    }
    FUN_0017c1c0(res2, mode, (const void*)s0, 1);
  }
  FUN_00230218(arg0, 5);
}
}
