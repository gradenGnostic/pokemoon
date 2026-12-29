// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00269244(void*, uint32_t, uint32_t, uint32_t);
void* FUN_003b04c4(void);
uint32_t FUN_00484f90(void*);
uint32_t FUN_00484fc0(void*);
extern "C" uint32_t Auto_003af800(void* arg0) __asm__("Auto_003af800");
extern "C" uint32_t Auto_003af800(void* arg0) {
uint8_t* l0 = (uint8_t*)arg0;
if (*(uint8_t*)(l0 + 0x52) != 0) {
  if (*(void**)(l0 + 0x54) != 0) {
    void* l1 = FUN_003b04c4();
    void* l2 = *(void**)l1;
    void* l3 = *(void**)l2;
    ((void (*)(void*, void*))*(void**)((uint8_t*)l3 + 4))(l2, *(void**)(l0 + 0x54));
    *(void**)(l0 + 0x54) = (void*)0;
  }
  *(uint32_t*)(l0 + 0x58) = 0;
}
*(uint32_t*)(l0 + 0x5C) = 0;
if (FUN_00269244((void*)(l0 + 8), *(uint32_t*)(l0 + 0x1C), *(uint32_t*)(l0 + 0x20), 0) == 0) return 0;
*(uint32_t*)(l0 + 0x64) = 0;
if (*(uint8_t*)(l0 + 0x50) != 0) {
  uint32_t l4 = FUN_00484f90((void*)(l0 + 8));
  uint32_t l5 = FUN_00484fc0((void*)(l0 + 8));
  int32_t l6 = *(int32_t*)(l0 + 0x2C);
  int32_t l7 = *(int32_t*)(l0 + 0x30);
  uint32_t l8 = 0;
  int32_t l9 = (int32_t)l4;
  int32_t l10 = (int32_t)l5;
  while ((l9 > l6) || (l10 > l7)) {
    l8 = l8 + 1;
    uint32_t l11 = (uint32_t)1 << l8;
    l9 = ((int32_t)(l4 + l11 - 1)) >> l8;
    l10 = ((int32_t)(l5 + l11 - 1)) >> l8;
  }
  *(uint32_t*)(l0 + 0x64) = l8;
}
return 1;
}
