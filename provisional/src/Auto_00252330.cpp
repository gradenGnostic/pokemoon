// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_107590(void*);
extern void sub_107750(uint32_t);
extern void sub_1083e4(void*);
extern void sub_2585d0(void*);
extern void sub_261ac0(void);
extern void sub_25865c(void*);
extern uint32_t sub_svc18(uint32_t);
extern "C" void Auto_00252330(uint8_t* arg0) __asm__("Auto_00252330");
extern "C" void Auto_00252330(uint8_t* arg0) {
uint32_t obj = *(uint32_t*)(arg0 + 0x58);
if (obj != 0) {
  void* vtbl = *(void**)obj;
  ((void (*)(void*, uint32_t))*(void**)((uint8_t*)vtbl + 0x18))((void*)obj, 0);
  sub_107590(arg0 + 0x5c);
  uint32_t r = sub_svc18(*(uint32_t*)(arg0 + 0x54));
  if ((r >> 31) != 0) sub_107750(r);
  vtbl = *(void**)obj;
  ((void (*)(void*))*(void**)((uint8_t*)vtbl + 0x1c))((void*)obj);
  sub_1083e4(arg0 + 0x5c);
  obj = *(uint32_t*)(arg0 + 0x58);
  if (obj != 0) {
    vtbl = *(void**)obj;
    ((void (*)(void*))*(void**)((uint8_t*)vtbl + 4))((void*)obj);
  }
  *(uint32_t*)(arg0 + 0x58) = 0;
}
sub_2585d0(arg0 + 0x9c);
sub_261ac0();
sub_25865c(arg0 + 0x9c);
*(uint16_t*)(arg0 + 4) = 0;
*(uint32_t*)(arg0 + 0x10) = 0;
*(uint32_t*)(arg0 + 0x14) = 0;
}
