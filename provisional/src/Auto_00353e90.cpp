// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00353a84(void*,uint32_t,void*);
void FUN_0035f20c(void*);
extern "C" void Auto_00353e90(void* arg0) __asm__("Auto_00353e90");
extern "C" void Auto_00353e90(void* arg0) {
void* p14 = *(void**)((uint8_t*)arg0 + 0x14u);
if (p14 != 0) {
  uint8_t idx = *(uint8_t*)((uint8_t*)arg0 + 8u);
  void* p10 = *(void**)((uint8_t*)arg0 + 0x10u);
  void* r = FUN_00353a84(p14, idx, p10);
  void* p0c = *(void**)((uint8_t*)arg0 + 0xcu);
  if (p0c != 0) {
    void** vt = *(void***)p0c;
    ((void (*)(void*,void*))vt[0])(p0c, r);
  }
}
void* p04 = *(void**)((uint8_t*)arg0 + 4u);
void* p04_8 = *(void**)((uint8_t*)p04 + 8u);
FUN_0035f20c(p04_8);
}
