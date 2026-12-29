// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*fn_0040E3E8_t)(void*, void*, uint32_t, float);
extern void f_00417884(void*, void*, uint32_t, float);
extern int32_t f_004A5D00(void*);
extern int32_t f_004A59A0(void*);
extern uintptr_t g_0040E490[];
extern "C" void Auto_0040e3e8(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, float arg3) __asm__("Auto_0040e3e8");
extern "C" void Auto_0040e3e8(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, float arg3) {
uint32_t i;
uintptr_t v8;
int32_t v7;
f_00417884(arg0, arg1, arg2, arg3);
v8 = g_0040E490[2];
v7 = (int32_t)g_0040E490[3];
for (i = 0; i < 14; i++) {
  uint8_t* obj = (uint8_t*)arg0 + i * 216u + 0x114;
  if (f_004A5D00(obj) != 0) {
    if (f_004A59A0(obj) != 0) {
      uint8_t* thisp = obj + (v7 >> 1);
      fn_0040E3E8_t fn;
      if ((v7 & 1) != 0) {
        fn = *(fn_0040E3E8_t*)(*(uintptr_t*)thisp + v8);
      } else {
        fn = (fn_0040E3E8_t)v8;
      }
      fn(thisp, arg1, arg2, arg3);
    }
  }
}
}
