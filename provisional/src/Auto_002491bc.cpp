// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00100ea4(const void* arg0);
uint8_t* sub_001794d4(void* arg0, const void* arg1);
void sub_002feaa8(void* arg0);
uint8_t* sub_00190d9c(uint32_t arg0);
void sub_00100d0c(void* arg0, const void* arg1);
uint8_t* sub_00100d04(void* arg0, const void* arg1);
extern uint32_t g_2492B4;
extern uint8_t g_2492B8[];
extern "C" uint8_t* Auto_002491bc(uint8_t* arg0, uint16_t* arg1, uint8_t* arg2) __asm__("Auto_002491bc");
extern "C" uint8_t* Auto_002491bc(uint8_t* arg0, uint16_t* arg1, uint8_t* arg2) {
uint32_t vtable = g_2492B4;
if (arg1 == 0 || *arg1 == 0) {
  *(uint32_t*)arg0 = vtable;
  return sub_001794d4(arg0 + 4, *(const void**)(arg2 + 4));
}
{
  uint8_t* tail = *(uint8_t**)(arg2 + 4);
  uint32_t len2 = sub_00100ea4(tail);
  if (len2 == 0) {
    *(uint32_t*)arg0 = vtable;
    return sub_001794d4(arg0 + 4, (const void*)arg1);
  }
  {
    uint32_t len1 = sub_00100ea4(arg1);
    uint32_t total = len1 + len2 + 1;
    *(uint32_t*)arg0 = vtable;
    sub_001794d4(arg0 + 4, g_2492B8);
    {
      uint8_t* cur = *(uint8_t**)(arg0 + 4);
      if (cur != 0) {
        uint8_t* base = cur - 12;
        uint32_t fn = *(uint32_t*)base;
        if (fn != 0) {
          ((void (*)(uint8_t*))(uintptr_t)fn)(base);
        } else {
          sub_002feaa8(base);
        }
      }
    }
    {
      uint8_t* buf = sub_00190d9c(4 + total * 2);
      uint8_t* str = buf + 4;
      *(uint32_t*)buf = total;
      *(uint16_t*)str = 0;
      *(uint8_t**)(arg0 + 4) = str;
      sub_00100d0c(str, arg1);
      return sub_00100d04(str + len1 * 2, tail);
    }
  }
}
}
