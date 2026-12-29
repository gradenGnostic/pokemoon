// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_00145FB8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4);
extern uint32_t sub_00146004(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern void sub_00145ED0(uint32_t arg0);
extern uint32_t sub_00146214(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern uint8_t g_0053470C;
extern uint8_t g_00534710;
extern "C" uint32_t* Auto_00534648(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00534648");
extern "C" uint32_t* Auto_00534648(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)(uintptr_t)arg0;
uint32_t localc = 0;
uint8_t* slot = *(uint8_t**)(base + 0x30);
uint32_t r4 = sub_00145FB8(*(uint32_t*)(base + 4), 4, *(uint32_t*)&g_0053470C, 0, &localc);
if (r4 == 0) {
  r4 = sub_00146004(localc, 0x35, arg3);
  if (r4 == 0) {
    r4 = sub_00146214(*(uint32_t*)(base + 0x24), arg1, arg2, 0x110, localc, 0, 0x10);
    if (r4 != 0) {
      r4 = *(uint32_t*)&g_00534710;
    } else {
      uint32_t old = *(uint32_t*)slot;
      if (old != 0) sub_00145ED0(old);
      *(uint32_t*)slot = localc;
      localc = 0;
      return (uint32_t*)(uintptr_t)r4;
    }
  }
}
if (localc != 0) sub_00145ED0(localc);
return (uint32_t*)(uintptr_t)r4;
}
