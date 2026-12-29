// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_002EFDC8(void* arg0);
extern uint32_t sub_002EF350(void* arg0);
extern void sub_002D9628(void* arg0);
extern void sub_002D9600(void* arg0);
extern uint32_t sub_002D99BC(void* arg0);
extern void sub_0030181C(void* arg0);
extern void sub_002DBEA4(void* arg0);
extern "C" uint32_t Auto_002de494(void* arg0) __asm__("Auto_002de494");
extern "C" uint32_t Auto_002de494(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* a4 = *(void**)(self + 0xA4);
if (a4 != 0) {
  void* v6 = *(void**)((uint8_t*)a4 + 0x2C);
  void* v5 = *(void**)((uint8_t*)a4 + 0x30);
  if (v6 != 0) {
    if (sub_002EFDC8(v6) == 0) return 0;
  }
  if (v5 != 0) {
    if (sub_002EF350(v5) == 0) return 0;
  }
  sub_002D9628(a4);
  sub_002D9600(a4);
}
{
  void* p = *(void**)(self + 0x100);
  if (p != 0) {
    if (sub_002D99BC(p) == 0) return 0;
    p = *(void**)(self + 0x100);
    if (p != 0) {
      sub_0030181C(p);
      *(void**)(self + 0x100) = 0;
    }
  }
}
{
  void* p = *(void**)(self + 0xFC);
  if (p != 0) {
    sub_002DBEA4(p);
    sub_0030181C(p);
    *(void**)(self + 0xFC) = 0;
  }
}
{
  void* p = *(void**)(self + 0xF8);
  if (p != 0) {
    sub_0030181C(p);
    *(void**)(self + 0xF8) = 0;
  }
}
return 1;
}
