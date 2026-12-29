// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_001af808(void*, void*, uint32_t);
extern "C" void Auto_001cb958(void* arg0, void* arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_001cb958");
extern "C" void Auto_001cb958(void* arg0, void* arg1, uint32_t* arg2, uint32_t arg3) {
void* p = (uint8_t*)arg1 + 0x105c;
(*(void(*)(void*))((uint8_t*)*(void**)p + 0x8))(p);
int32_t r0 = *(int32_t*)((uint8_t*)arg1 + 0x1050);
if (r0 < 0) {
  uint32_t r2 = *(uint32_t*)((uint8_t*)arg1 + 0x1054);
  uint32_t r1 = *(uint32_t*)((uint8_t*)arg1 + 0x1058);
  *(uint32_t*)arg0 = (uint32_t)r0;
  *(uint32_t*)((uint8_t*)arg0 + 4) = r2;
  *(uint32_t*)((uint8_t*)arg0 + 8) = r1;
  (*(void(*)(void*))((uint8_t*)*(void**)p + 0xc))(p);
  return;
}
uint8_t r2b = *(uint8_t*)((uint8_t*)arg1 + 0x1086);
uint32_t c0 = *(uint32_t*)0x001CBA3C;
uint32_t c1 = *(uint32_t*)0x001CBA40;
uint8_t sb = 0x73;
if (r2b == 0) {
  void* r3 = *(void**)((uint8_t*)arg1 + 0x10b4);
  uint32_t avail = *(uint32_t*)((uint8_t*)r3 + 0x1c) - *(uint32_t*)((uint8_t*)r3 + 0x18);
  if (arg3 <= avail) {
    if (arg3 != 0) FUN_001af808(r3, arg2, arg3);
    uint32_t sl = *(uint32_t*)0x001CBA44;
    *(uint32_t*)arg0 = sl;
    *(uint32_t*)((uint8_t*)arg0 + 4) = c1;
    *(uint32_t*)((uint8_t*)arg0 + 8) = sb;
    (*(void(*)(void*))((uint8_t*)*(void**)p + 0xc))(p);
    return;
  }
}
*(uint32_t*)arg0 = c0;
*(uint32_t*)((uint8_t*)arg0 + 4) = c1;
*(uint32_t*)((uint8_t*)arg0 + 8) = sb;
(*(void(*)(void*))((uint8_t*)*(void**)p + 0xc))(p);
}
