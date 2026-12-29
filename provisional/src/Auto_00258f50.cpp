// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_ptr_00259008;
extern uint32_t* g_ptr_0025900c;
void* f_0025844c(void);
void f_002583b4(void);
void f_002590dc(void);
void f_002587c8(void);
void f_00258e54(void);
void f_002582c4(void);
void f_0025873c(void);
void f_002589b8(void);
void f_0025841c(uint32_t arg0);
void f_0025851c(void);
extern "C" void Auto_00258f50() __asm__("Auto_00258f50");
extern "C" void Auto_00258f50() {
uint8_t* s = g_ptr_00259008;
if (s[0] == 0) {
  return;
}
if (s[1] != 0) {
  void* obj = f_0025844c();
  uint8_t* vtbl = *(uint8_t**)obj;
  (*(void (**)(void*))(vtbl + 0x14))(obj);
  f_002583b4();
  s[1] = 0;
}
f_002590dc();
f_002587c8();
f_00258e54();
f_002582c4();
f_0025873c();
f_002589b8();
if (*g_ptr_0025900c == *(uint32_t*)(s + 4)) {
  *g_ptr_0025900c = 0;
}
*(uint32_t*)(s + 4) = 0;
f_0025841c(2);
f_0025851c();
s[0] = 0;
}
