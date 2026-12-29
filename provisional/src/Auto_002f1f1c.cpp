// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_00358174(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern uint32_t sub_00105500(uint32_t arg0, void* arg1);
extern void* sub_0035B2B4(void* arg0, void* arg1);
extern "C" uint32_t Auto_002f1f1c(void* arg0, void* arg1) __asm__("Auto_002f1f1c");
extern "C" uint32_t Auto_002f1f1c(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* in = (uint8_t*)arg1;
if (*(void**)(self + 0x6C) != 0) {
  return 0;
}
{
  void* h1 = sub_00358174(*(void**)(in + 0), 0xFFFFFFFEu, 0xB0000u, 0, 0, 0);
  *(void**)(self + 0x6C) = h1;
  *(void**)(self + 0x70) = sub_00358174(h1, 0xFFFFFFFEu, 0x40000u, 0, 0, 0);
}
{
  void* r = (void*)(uintptr_t)sub_00105500(8, *(void**)(self + 0x6C));
  if (r != 0) {
    r = sub_0035B2B4(r, *(void**)(self + 0x70));
  }
  *(void**)(self + 0xD84) = r;
}
{
  uint32_t v0 = *(uint32_t*)(in + 0);
  uint32_t v1 = *(uint32_t*)(in + 4);
  uint32_t v2 = *(uint32_t*)(in + 8);
  uint32_t v3 = *(uint32_t*)(in + 12);
  uint32_t v4 = *(uint32_t*)(in + 16);
  uint32_t v5 = *(uint32_t*)(in + 20);
  *(uint32_t*)(self + 0xDA0) = v5;
  *(uint32_t*)(self + 0xD8C) = v0;
  *(uint32_t*)(self + 0xD90) = v1;
  *(uint32_t*)(self + 0xD94) = v2;
  *(uint32_t*)(self + 0xD98) = v3;
  *(uint32_t*)(self + 0xD9C) = v4;
}
return 1;
}
