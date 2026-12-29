// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_002c3048(void*);
void sub_002c2fb0(void*);
void sub_00287d0c(void*, uint32_t);
void sub_00287f0c(void*, void*, void*);
void sub_00287f60(void*, void*);
void sub_00288090(void*, int32_t);
void sub_00288134(void*, void*);
uint32_t sub_002c2f24(void*);
extern "C" uint32_t Auto_002c3278(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002c3278");
extern "C" uint32_t Auto_002c3278(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* base = (uint8_t*)arg0;
if (arg1 == 0) {
  sub_002c2fb0(base);
  sub_00287d0c((void*)(uintptr_t)*(uint32_t*)base, 3);
  return sub_002c2f24(base);
}
uint32_t cond = sub_002c3048(base);
while (*(int32_t*)(base + 4) > arg1) {
  uint8_t* r5 = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 0xC);
  if (cond != 0) {
    *(uint8_t*)(r5 + 0x14) = 0;
  }
  if (*(uint8_t*)(r5 + 0x14) != 0) {
    uint8_t* r4 = r5 + 0xC;
    while (r4 != (uint8_t*)(uintptr_t)*(uint32_t*)(r5 + 0xC)) {
      r4 = (uint8_t*)(uintptr_t)*(uint32_t*)(r4 + 4);
      uint32_t cb = *(uint32_t*)(r4 + 0x10);
      if (cb != 0) {
        ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)cb)(*(uint32_t*)(r4 + 8), *(uint32_t*)(r4 + 0xC), *(uint32_t*)(r4 + 0x14));
      }
    }
  }
  sub_00287f0c((void*)(r5 + 8), (void*)(uintptr_t)*(uint32_t*)(r5 + 0xC), (void*)(r5 + 0xC));
  sub_00287f60((void*)(base + 4), (void*)r5);
}
sub_00288090((void*)(uintptr_t)*(uint32_t*)base, arg1);
sub_00288134((void*)(uintptr_t)*(uint32_t*)base, (void*)(uintptr_t)*(uint32_t*)(base + 4));
return sub_002c2f24(base);
}
