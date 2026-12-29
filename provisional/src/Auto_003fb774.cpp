// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00590604(void* arg0, const void* arg1);
int32_t FUN_00483fb0(const void* arg0);
void FUN_003fadcc(void* arg0, const void* arg1);
extern "C" void Auto_003fb774(void* arg0, void* arg1) __asm__("Auto_003fb774");
extern "C" void Auto_003fb774(void* arg0, void* arg1) {
uint8_t* s = (uint8_t*)arg0;
uint8_t* a = (uint8_t*)arg1;
s[5] = 0;
*(uint32_t*)(s + 0x10) = 0;
uint32_t v = (uint32_t)a[0x10];
if (v == 4u) {
  for (uint32_t i = 0; i < 4u; i++) {
    void* obj = *(void**)(s + 0x14 + i * 4u);
    if (obj != 0) {
      uint8_t* vt = *(uint8_t**)obj;
      ((void (*)(void*))*(void**)(vt + 0x34))(obj);
    }
  }
  return;
}
if (v == 3u) {
  uint8_t* p = *(uint8_t**)(s + 0x30);
  uint32_t lo = *(uint32_t*)p;
  uint32_t hi = *(uint32_t*)(p + 4);
  uint32_t diff = hi - lo;
  if ((diff + 0x0bu) < 0x17u) {
    uint32_t tmp1[3];
    tmp1[0] = *(uint32_t*)(a + 0x38);
    tmp1[1] = *(uint32_t*)(a + 0x3c);
    tmp1[2] = *(uint32_t*)(a + 0x40);
    FUN_00590604(*(void**)(s + 0x30), (const void*)tmp1);
  }
}
{
  uint32_t tmp0[3];
  tmp0[0] = *(uint32_t*)(a + 0x38);
  tmp0[1] = *(uint32_t*)(a + 0x3c);
  tmp0[2] = *(uint32_t*)(a + 0x40);
  if (FUN_00483fb0((const void*)tmp0) != 0) {
    for (uint32_t i = 0; i < 4u; i++) {
      void* obj = *(void**)(s + 0x14 + i * 4u);
      if (obj != 0) {
        uint8_t* vt = *(uint8_t**)obj;
        ((void (*)(void*, void*, void*))*(void**)(vt + 0x2c))(obj, *(void**)(s + 0x44), *(void**)(s + 0x30));
      }
    }
  } else {
    FUN_003fadcc(arg0, (const void*)tmp0);
  }
}
}
