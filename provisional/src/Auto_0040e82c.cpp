// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*fn_0040E82C_t)(void*, void*, uint32_t, float);
extern void f_004179C0(void*, void*, uint32_t, float);
extern int32_t f_004A5D00(void*);
extern int32_t f_004A59A0(void*);
extern uintptr_t g_0040E8D4[];
extern "C" void Auto_0040e82c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, float arg3) __asm__("Auto_0040e82c");
extern "C" void Auto_0040e82c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, float arg3) {
uint32_t i;
uintptr_t v8;
int32_t v7;
f_004179C0(arg0, arg1, arg2, arg3);
v8 = g_0040E8D4[4];
v7 = (int32_t)g_0040E8D4[5];
for (i = 0; i < 14; i++) {
  uint8_t* obj = arg0 + i * 216u + 0x114;
  if (f_004A5D00(obj) != 0) {
    if (f_004A59A0(obj) != 0) {
      uint8_t* thisp;
      fn_0040E82C_t fn;
      int32_t off = v7 >> 1;
      thisp = obj + off;
      if ((v7 & 1) != 0) {
        fn = *(fn_0040E82C_t*)(*(uintptr_t*)thisp + v8);
      } else {
        fn = (fn_0040E82C_t)v8;
      }
      fn(thisp, arg1, arg2, arg3);
    }
  }
}
}
