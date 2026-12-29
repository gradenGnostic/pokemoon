// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00301a20(void* arg0);
int32_t FUN_004981e0(void* arg0);
void FUN_004981a8(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_00300868(void* arg0, int32_t arg1) __asm__("Auto_00300868");
extern "C" void Auto_00300868(void* arg0, int32_t arg1) {
uint8_t* r4 = (uint8_t*)arg0;
uint16_t tmp0;
uint16_t tmp1;
uint16_t sp0;
uint16_t sp8;
void* r6 = FUN_00301a20(arg0);
if (r6 == 0) { return; }
if (FUN_004981e0(r6) != 0) {
  FUN_004981a8(r6, (void*)&sp8, (void*)&sp0);
} else {
  sp8 = *(uint16_t*)(r4 + 0x84);
  sp0 = *(uint16_t*)(r4 + 0x86);
}
if (arg1 != 0) {
  tmp0 = sp8;
  tmp1 = sp0;
  *(uint16_t*)(r4 + 0x88) = tmp0;
  *(uint16_t*)(r4 + 0x84) = tmp0;
  *(uint16_t*)(r4 + 0x8a) = tmp1;
  *(uint16_t*)(r4 + 0x86) = tmp1;
} else {
  *(uint16_t*)(r4 + 0x88) = *(uint16_t*)(r4 + 0x84);
  *(uint16_t*)(r4 + 0x8a) = *(uint16_t*)(r4 + 0x86);
  *(uint16_t*)(r4 + 0x84) = sp8;
  *(uint16_t*)(r4 + 0x86) = sp0;
}
}
