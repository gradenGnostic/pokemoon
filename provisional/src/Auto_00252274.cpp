// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_250fa4(void*);
extern void sub_250ddc(void*, uint32_t, uint16_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void sub_250e38(void*);
extern uint32_t sub_251418(void*, void*, void*, uint16_t, uint32_t, uint32_t);
extern uint32_t DAT_0025232C;
extern "C" uint32_t Auto_00252274(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t arg3, uint32_t arg4, float arg5) __asm__("Auto_00252274");
extern "C" uint32_t Auto_00252274(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t arg3, uint32_t arg4, float arg5) {
uint8_t buf[0x600];
float s16 = arg5;
uint32_t sb = arg4;
sub_250fa4(buf + 0x10);
*(float*)(buf + 0) = s16;
*(uint32_t*)(buf + 4) = (uint16_t)arg3;
*(uint32_t*)(buf + 8) = (uint32_t)arg2;
sub_250ddc(buf + 0x10, 1, *(uint16_t*)(arg0 + 4), sb, *(uint32_t*)(buf + 0), *(uint32_t*)(buf + 4), *(uint32_t*)(buf + 8));
sub_250e38(buf + 0x10);
{
  uint32_t (*fn)(void*) = *(uint32_t (**)(void*))((uint8_t*)(*(void**)arg0) + 0x20);
  if (fn(arg0) == 0) {
    return DAT_0025232C;
  }
}
{
  uint16_t a = *(uint16_t*)(buf + 0x5f6);
  uint32_t b = *(uint8_t*)(buf + 0x5f3);
  uint16_t c = *(uint16_t*)(buf + 0x5f0);
  return sub_251418(arg0, arg1, buf + 0x14, (uint16_t)(c + 0x10), (uint32_t)a, b);
}
}
