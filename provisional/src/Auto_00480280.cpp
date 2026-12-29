// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0017a570(uint32_t);
void FUN_00232878(void*);
void* FUN_00240ae0(void*,uint32_t);
void FUN_00240bf8(void*,void*);
extern void* DAT_00480314;
extern void* DAT_00480318;
extern "C" void* Auto_00480280(void* arg0) __asm__("Auto_00480280");
extern "C" void* Auto_00480280(void* arg0) {
void* p = FUN_0017a570(0x30u);
void* r4 = 0;
if (p) {
  FUN_00232878(p);
  *(uint32_t*)p = (uint32_t)(uintptr_t)DAT_00480314;
  *((uint8_t*)p + 5) = 0u;
  void* q = FUN_00240ae0((void*)((uintptr_t)p + 0xc), 0u);
  *(uint32_t*)((uint8_t*)q - 4) = 0u;
  r4 = (void*)((uintptr_t)q - 0xc);
  *((uint8_t*)q + 0x20) = 0u;
  *(uint32_t*)r4 = (uint32_t)(uintptr_t)DAT_00480318;
}
*((uint8_t*)r4 + 5) = *((uint8_t*)arg0 + 5);
*(uint32_t*)((uint8_t*)r4 + 8) = *(uint32_t*)((uint8_t*)arg0 + 8);
FUN_00240bf8((void*)((uintptr_t)r4 + 0xc), (void*)((uintptr_t)arg0 + 0xc));
*((uint8_t*)r4 + 0x2c) = *((uint8_t*)arg0 + 0x2c);
*((uint8_t*)r4 + 0x2d) = *((uint8_t*)arg0 + 0x2d);
return r4;
}
