// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00318258(void* arg0, uint32_t arg1);
void FUN_00318300(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_0031a338(void* arg0, void* arg1) __asm__("Auto_0031a338");
extern "C" void Auto_0031a338(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint8_t*)(self + 0x0C) == 0 && *(uint8_t*)(self + 0x0D) == 0) {
  uint8_t* p8 = *(uint8_t**)(self + 8);
  if (p8 != 0) {
    uint16_t hv = (uint16_t)FUN_00318258(p8 + 8, 0xE0u);
    *(uint16_t*)(*(uint8_t**)(self + 8) + 6) = hv;
    uint8_t* p8b = *(uint8_t**)(self + 8);
    uint32_t v2 = *(uint32_t*)p8b;
    FUN_00318300(p8b + 8, 0xE0u, v2);
  }
  void* p4 = *(void**)(self + 4);
  uint8_t* p8c = *(uint8_t**)(self + 8);
  if (p4 != 0 && p8c != 0) {
    FUN_00318300(p4, 0x1Cu, *(uint32_t*)p8c);
  }
  *(uint8_t*)(self + 0x0C) = 1;
}
return;
}
