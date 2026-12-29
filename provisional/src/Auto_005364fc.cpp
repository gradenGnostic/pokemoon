// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_0145A98(uint32_t arg0,int32_t arg1,uint32_t* arg2,uint32_t arg3,uint32_t arg4,uint32_t arg5);
int32_t sub_0534824(uint8_t* arg0,uint32_t arg1,uint32_t arg2);
int32_t sub_0533BB4(uint8_t* arg0,uint32_t arg1);
int32_t sub_0145630(uint32_t arg0,uint32_t arg1,uint32_t arg2,uint32_t* arg3);
void sub_0534278(int32_t arg0);
extern "C" void Auto_005364fc(uint8_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t* arg4) __asm__("Auto_005364fc");
extern "C" void Auto_005364fc(uint8_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t* arg4) {
uint8_t* s = *(uint8_t**)(arg0 + 0x30);
if ((*(uint32_t*)(s + 8) & 0x20000u) == 0) {
  return;
}
for (;;) {
  if (*(uint32_t*)(s + 0xC) != 0) {
    if (arg3 != 0 && arg4[0] != 0) {
      sub_0534278(sub_0145A98(*(uint32_t*)(s + 4), arg3, arg4, arg1, arg2, 0));
      return;
    } else {
      uint32_t tmp = 0;
      int32_t r = sub_0145630(*(uint32_t*)(s + 4), 1, 7, &tmp);
      if (r == 0) {
        arg4[0] = tmp;
      } else {
        sub_0534278(r);
      }
      return;
    }
  } else {
    if (sub_0534824(arg0, *(uint32_t*)(s + 4), *(uint32_t*)(s + 0x18)) != 0) {
      return;
    }
    if (sub_0533BB4(arg0, *(uint32_t*)(s + 4)) == 0) {
      *(uint32_t*)(s + 0xC) = 1;
      continue;
    }
    return;
  }
}
}
