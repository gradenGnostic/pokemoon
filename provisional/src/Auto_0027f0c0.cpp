// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_1076A8(uint32_t arg0);
extern void sub_107730(uint32_t arg0);
extern void sub_147128(uint32_t arg0);
extern void sub_145BD4(uint32_t arg0);
extern void sub_146C9C(uint32_t arg0);
extern void sub_25F6D8(void);
extern uint32_t g_0027f14c;
extern uint8_t* g_0027f150;
extern "C" void Auto_0027f0c0(uint8_t* arg0) __asm__("Auto_0027f0c0");
extern "C" void Auto_0027f0c0(uint8_t* arg0) {
if (*(uint8_t*)(arg0 + 0x10) == 0) {
  return;
}
uint32_t lock = g_0027f14c;
sub_1076A8(lock);
uint8_t* p = g_0027f150;
uint32_t count = *(uint32_t*)p;
count = count - 1;
*(uint32_t*)p = count;
if (count == 0) {
  uint32_t v = *(uint32_t*)(p + 0x10);
  if (v != 0) {
    sub_147128(v);
    *(uint32_t*)(p + 0x10) = 0;
  }
  v = *(uint32_t*)(p + 0x0c);
  if (v != 0) {
    sub_145BD4(v);
    *(uint32_t*)(p + 0x0c) = 0;
  }
  v = *(uint32_t*)(p + 0x08);
  if (v != 0) {
    sub_146C9C(v);
    *(uint32_t*)(p + 0x08) = 0;
  }
  sub_25F6D8();
}
sub_107730(lock);
*(uint8_t*)(arg0 + 0x10) = 0;
}
