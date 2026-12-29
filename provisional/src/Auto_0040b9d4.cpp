// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_0040BA84;
extern uint32_t g_0040BA88;
extern uint32_t g_0040BA8C;
extern void f_001074BC(uint32_t, uint32_t, uint32_t);
extern void f_00106398(void*, int32_t);
extern int32_t f_00106320(void*, int32_t);
extern void f_00107750(uint32_t);
extern "C" uint8_t* Auto_0040b9d4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0040b9d4");
extern "C" uint8_t* Auto_0040b9d4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* r4 = arg0;
uint32_t local = 0;
uint32_t r0v;
if (g_0040BA84 != 0) {
  f_001074BC(0, 0, 0);
}
g_0040BA84 = r4;
*(uint32_t*)(r4 + 0x000) = g_0040BA88;
*(uint32_t*)(r4 + 0x204) = 0;
*(uint32_t*)(r4 + 0x218) = 0;
*(uint32_t*)(r4 + 0x220) = 0xFFFFFFFFu;
*(uint32_t*)(r4 + 0x21C) = 0;
*(uint32_t*)(r4 + 0x20C) = 0;
*(uint32_t*)(r4 + 0x208) = 0;
r4[0x210] = 0;
*(uint32_t*)(r4 + 0x214) = 0;
f_00106398(r4 + 0x218, -1);
if (*(uint32_t*)(r4 + 0x204) != 0) {
  r0v = g_0040BA8C;
} else {
  r0v = (uint32_t)f_00106320(&local, 1);
  if ((int32_t)r0v >= 0) {
    *(uint32_t*)(r4 + 0x204) = local;
    r0v = 0;
  }
}
if ((int32_t)r0v < 0) {
  f_00107750(r0v);
}
return r4;
}
