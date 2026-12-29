// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002535b8(void* arg0, uint16_t* arg1, uint32_t arg2) __asm__("Auto_002535b8");
extern "C" void Auto_002535b8(void* arg0, uint16_t* arg1, uint32_t arg2) {
void* r8 = (uint8_t*)arg0 + 0x160;
reinterpret_cast<void(*)(void*)>((uintptr_t)0x002585d0)(r8);
uint32_t r5 = arg2;
uint32_t r6 = 0;
if (r5 != 0) {
 uint32_t sl = 0;
 uint32_t fp = 2;
 do {
  uint16_t r2v = arg1[r6];
  r5 >>= 1;
  if (r2v != 0) {
   uint32_t idx = 0;
   int32_t found = 0;
   for (idx = 0; idx < 16; ++idx) {
    if (*(uint16_t*)((uint8_t*)arg0 + 0x16c + idx * 2) == r2v) { found = 1; break; }
   }
   if (found) {
    for (uint32_t j = 0; j < 12; ++j) {
     uint8_t* slot = (uint8_t*)arg0 + j * 24;
     if (*(uint16_t*)(slot + 0x40) == r2v) {
      *(uint8_t*)(slot + 0x3c) = (uint8_t)fp;
      uint16_t t = *(uint16_t*)((uint8_t*)arg0 + 0x16c + idx * 2);
      uint16_t u = *(uint16_t*)(slot + 0x42);
      reinterpret_cast<void(*)(void*,uint32_t,uint32_t)>((uintptr_t)0x00253090)(arg0, t, u);
      *(uint16_t*)((uint8_t*)arg0 + 0x16c + idx * 2) = 0;
      break;
     }
    }
   }
  }
  ++r6;
 } while (r5 != 0);
}
reinterpret_cast<void(*)(void*)>((uintptr_t)0x0025865c)(r8);
}
