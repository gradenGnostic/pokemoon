// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0017a570(uint32_t size);
void FUN_00232878(void* obj);
void* FUN_00240ae0(void* obj, uint32_t a1, uint32_t a2);
void FUN_00240bf8(void* dst, void* src);
extern uint32_t DAT_0047eb1c;
extern uint32_t DAT_0047eb20;
extern "C" void* Auto_0047ea9c(void* arg0) __asm__("Auto_0047ea9c");
extern "C" void* Auto_0047ea9c(void* arg0) {
uint8_t* v0 = (uint8_t*)FUN_0017a570(0x2cu);
uint8_t* r4 = 0;
if (v0 != 0) {
  FUN_00232878(v0);
  *(uint32_t*)v0 = DAT_0047eb1c;
  *(uint8_t*)(v0 + 5) = 0;
  uint8_t* v1 = (uint8_t*)FUN_00240ae0(v0 + 0x0c, 0u, 0u);
  *(uint32_t*)(v1 - 4) = 0u;
  *(uint32_t*)(v1 - 12) = DAT_0047eb20;
  r4 = v1 - 12;
}
((uint8_t*)r4)[5] = ((uint8_t*)arg0)[5];
*(uint32_t*)((uint8_t*)r4 + 8) = *(uint32_t*)((uint8_t*)arg0 + 8);
FUN_00240bf8((uint8_t*)r4 + 0x0c, (uint8_t*)arg0 + 0x0c);
return r4;
}
