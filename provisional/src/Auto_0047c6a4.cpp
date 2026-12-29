// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* f_0017A570(uint32_t arg0);
extern uint8_t* f_00241F3C(uint8_t* arg0);
extern uint8_t* f_00236F28(uint8_t* arg0);
extern void f_00241F4C(uint8_t* arg0, uint8_t* arg1);
extern void f_0023704C(uint8_t* arg0, const void* arg1);
extern void f_002370AC(uint8_t* arg0, uint8_t* arg1);
extern uint8_t* g_0047C79C;
extern uint8_t* g_0047C7A0;
extern uint8_t** g_0047C7A4;
extern uint8_t g_0047C7A8[];
extern "C" uint8_t* Auto_0047c6a4(uint8_t* arg0) __asm__("Auto_0047c6a4");
extern "C" uint8_t* Auto_0047c6a4(uint8_t* arg0) {
uint8_t* l_obj = (uint8_t*)f_0017A570(0x40u);
if (l_obj != 0) {
  *(uint8_t*)(l_obj + 4) = 0;
  *(uint8_t**)(l_obj + 0) = g_0047C79C;
  *(uint8_t*)(l_obj + 5) = 0;
  uint8_t* l_tmp = f_00241F3C(l_obj + 0x20);
  l_tmp = f_00236F28(l_tmp + 0x10);
  l_tmp = f_00236F28(l_tmp + 8);
  l_obj = l_tmp - 0x38;
  *(uint8_t**)l_obj = g_0047C7A0;
  *(uint32_t*)(l_obj + 8) = 0;
  *(uint32_t*)(l_obj + 0x14) = 0;
  *(uint32_t*)(l_obj + 0x18) = 0;
  *(uint32_t*)(l_obj + 0x0C) = 0;
  *(uint32_t*)(l_obj + 0x10) = 0;
  f_00241F4C(l_obj + 0x20, *g_0047C7A4);
  *(uint32_t*)(l_obj + 0x28) = 0;
  *(uint32_t*)(l_obj + 0x2C) = 0;
  f_0023704C(l_obj + 0x30, g_0047C7A8);
}
*(uint8_t*)(l_obj + 5) = *(uint8_t*)(arg0 + 5);
*(uint32_t*)(l_obj + 8) = *(uint32_t*)(arg0 + 8);
*(uint32_t*)(l_obj + 0x0C) = *(uint32_t*)(arg0 + 0x0C);
*(uint32_t*)(l_obj + 0x10) = *(uint32_t*)(arg0 + 0x10);
*(uint32_t*)(l_obj + 0x14) = *(uint32_t*)(arg0 + 0x14);
*(uint32_t*)(l_obj + 0x18) = *(uint32_t*)(arg0 + 0x18);
f_00241F4C(l_obj + 0x20, arg0 + 0x20);
*(uint32_t*)(l_obj + 0x28) = *(uint32_t*)(arg0 + 0x28);
*(uint32_t*)(l_obj + 0x2C) = *(uint32_t*)(arg0 + 0x2C);
f_002370AC(l_obj + 0x30, arg0 + 0x30);
f_002370AC(l_obj + 0x38, arg0 + 0x38);
return l_obj;
}
