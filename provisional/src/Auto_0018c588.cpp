// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_0018c598;
extern void* g_0018c5ac;
extern void* g_0018c5b0;
extern void* g_0018c5b4;
void sub_001824ac(void*, void*, void*, uint32_t);
void sub_0018c85c(void*, void*);
void sub_0018c414(void*, void*);
extern "C" int32_t Auto_0018c588(float arg0, void* arg1) __asm__("Auto_0018c588");
extern "C" int32_t Auto_0018c588(float arg0, void* arg1) {
uint8_t* t = (uint8_t*)arg1;
float thr = g_0018c598;
if (!(thr <= arg0)) {
  sub_001824ac(g_0018c5b4, g_0018c5b0, g_0018c5ac, 0);
  return 0;
}
if (*(t + 0xc4) == 0) {
  *(float*)(t + 0xc8) = arg0;
} else {
  uint8_t sp[0x10];
  sub_0018c85c(sp + 8, t);
  *(float*)(t + 0xc8) = arg0;
  uint32_t a = *(uint32_t*)(sp + 8);
  uint32_t b = *(uint32_t*)(sp + 12);
  *(uint32_t*)sp = a;
  *(uint32_t*)(sp + 4) = b;
  sub_0018c414(t, sp);
}
return 1;
}
