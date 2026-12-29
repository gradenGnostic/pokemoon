// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0020FDB0;
extern uint8_t g_0020FDB4;
extern uint32_t g_0020FDB8;
extern uint8_t g_0020FDBC;
extern uint32_t g_0020FDC0;
void* f_001a14fc(void* arg0, uint32_t arg1);
void* f_0017a570(uint32_t arg0);
uint32_t f_00543010(uint32_t arg0);
void f_001824ac(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void f_001c8fe8(uint32_t arg0, int32_t arg1, void* arg2);
uint32_t* f_0020fcdc(void* arg0, int32_t arg1);
extern "C" uint32_t* Auto_0020fcdc(void* arg0, int32_t arg1) __asm__("Auto_0020fcdc");
extern "C" uint32_t* Auto_0020fcdc(void* arg0, int32_t arg1) {
uint32_t *r5 = (uint32_t*)f_001a14fc(arg0, 1);
*r5 = g_0020FDB0;
if (arg1 != 0) {
  *(uint16_t*)((uint8_t*)r5 + 0x20) = (uint16_t)arg1;
  void *tmp = f_0017a570(0x44u);
  void *r6 = 0;
  if (tmp != 0) {
    r6 = f_0020fcdc(tmp, 0);
  }
  uint32_t idx;
  if (g_0020FDB4 != 0) {
    idx = f_00543010(*(uint32_t*)(uintptr_t)g_0020FDB8);
  } else {
    idx = 0;
  }
  uint8_t *base = (uint8_t*)(uintptr_t)&g_0020FDBC;
  uint8_t *elem;
  if (idx == 0) {
    elem = base + 4;
  } else {
    uint8_t *tbl = *(uint8_t**)(base + 0x48);
    uint32_t begin = *(uint32_t*)(tbl + 0);
    uint32_t end = *(uint32_t*)(tbl + 4);
    uint32_t count = (end - begin) >> 2;
    if (idx < count) {
      elem = *(uint8_t**)((uint8_t*)(uintptr_t)begin + idx * 4);
    } else {
      f_001824ac(g_0020FDC0, 0x48u, 0xE0000003u, 0u);
      uintptr_t t = (uintptr_t)0xFFFFFFFFu;
      t = *(uint32_t*)(t + 0x0Cu);
      t = *(uint32_t*)(t + 0x0Cu);
      f_001c8fe8((uint32_t)t, arg1, r6);
      return r5;
    }
  }
  uint32_t p = *(uint32_t*)(elem + 0x34);
  if (p == 0) {
    uint32_t t = *(uint32_t*)(uintptr_t)0x0000000C;
    f_001c8fe8(t, arg1, r6);
  } else {
    uint32_t t = *(uint32_t*)((uintptr_t)p + 0x0C);
    t = *(uint32_t*)((uintptr_t)t + 0x0C);
    f_001c8fe8(t, arg1, r6);
  }
}
return r5;
}
