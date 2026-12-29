// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0040AB24;
extern uint32_t g_0040AB28[2];
extern uint32_t g_0040AB2C;
extern void* f_00262A84(void*);
extern void* f_00263A0C(void*);
extern void* f_00262728(void*);
extern void* f_00264444(void*);
extern void* f_004B4968(uint32_t, uint32_t);
extern void f_00100260(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*f_00100260_fn5)(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern void f_001082D0(void*, uint32_t);
extern uintptr_t f_00105500(uint32_t, uint32_t);
extern void* f_0035F274(void*, void*, uint32_t, uint32_t, uint32_t);
extern "C" uint8_t* Auto_0040a98c(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_0040a98c");
extern "C" uint8_t* Auto_0040a98c(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
uint8_t* r4;
uint8_t* p;
uint8_t* p2;
void* buf;
*(uint32_t*)(arg0 + 0) = g_0040AB24;
*(uint32_t*)(arg0 + 4) = 0;
arg0[8] = 0;
*(uint32_t*)(arg0 + 0x0C) = 0;
p = (uint8_t*)f_00262A84(arg0 + 0x10);
p = (uint8_t*)f_00263A0C(p + 0x14);
p = (uint8_t*)f_00262728(p + 0x7D8);
p = (uint8_t*)f_00264444(p + 0x14);
r4 = p - 0x810;
r4[0x824] = 0;
*(uint32_t*)(r4 + 0x828) = arg4;
*(uint32_t*)(r4 + 0x82C) = 0;
*(uint32_t*)(r4 + 0x830) = 0;
*(uint32_t*)(r4 + 0x834) = 0;
*(uint32_t*)(r4 + 0x838) = 0;
*(uint32_t*)(r4 + 0x83C) = 0;
*(uint32_t*)(r4 + 0x840) = 0;
p2 = (uint8_t*)f_004B4968(0x200u, arg1);
*(uintptr_t*)(r4 + 4) = (uintptr_t)p2;
*(uint32_t*)p2 = 0;
buf = *(void**)(r4 + 4);
if (*(uint32_t*)(r4 + 0x828) != 0) {
  if (arg6 != 0) {
    f_00100260(buf, g_0040AB28[0], arg5, arg4, arg6, arg3);
  } else {
    ((f_00100260_fn5)f_00100260)(buf, g_0040AB28[1], arg5, arg4, arg3);
  }
} else {
  if (arg6 != 0) {
    f_00100260(buf, g_0040AB28[0], arg5, g_0040AB2C, arg6, arg3);
  } else {
    ((f_00100260_fn5)f_00100260)(buf, g_0040AB28[1], arg5, g_0040AB2C, arg3);
  }
}
f_001082D0(r4 + 0x830, 1);
p2 = (uint8_t*)f_00105500(8, arg1);
if (p2 != 0) {
  p2 = (uint8_t*)f_0035F274(p2, r4, arg1, 1, arg2);
}
*(uintptr_t*)(r4 + 0x840) = (uintptr_t)p2;
return r4;
}
