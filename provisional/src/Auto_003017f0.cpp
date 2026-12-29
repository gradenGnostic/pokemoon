// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_2fdfc0(int32_t);
void* sub_1176a4(void);
extern void (*g_003017f0_fallback)(void);
extern "C" int32_t Auto_003017f0(int32_t arg0, int32_t arg1) __asm__("Auto_003017f0");
extern "C" int32_t Auto_003017f0(int32_t arg0, int32_t arg1) {
int32_t x = arg0 ? arg0 : 1;
for (;;) {
  int32_t r = sub_2fdfc0(x);
  if (r != 0) return r;
  void* p = sub_1176a4();
  void (**pp)(void) = (void (**)(void))p;
  void (*f)(void) = *pp;
  if (!f) f = g_003017f0_fallback;
  f();
}
}
