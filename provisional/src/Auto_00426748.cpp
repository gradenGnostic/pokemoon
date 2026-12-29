// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t LAB_004267d0[];
void* FUN_003f0bb8(void* arg0);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_00421a70(void* arg0, void* arg1);
void FUN_003f0c08(void* arg0, void* arg1);
extern "C" uint32_t Auto_00426748(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_00426748");
extern "C" uint32_t Auto_00426748(void* arg0, void* arg1, uint32_t arg2) {
void* r7 = *(void**)((uint8_t*)arg0 + 0x20);
void* r4 = 0;
void* t = FUN_003f0bb8(r7);
void* mem = FUN_00105500(0x2c, t);
if (mem != 0) {
  void* t2 = FUN_003f0bb8(r7);
  uint8_t* obj = (uint8_t*)FUN_00421a70(mem, t2);
  *(uint32_t*)(obj + 0x20) = 0;
  *(uint8_t**)obj = LAB_004267d0;
  *(uint8_t**)(obj + 0x18) = LAB_004267d0 + 0x28;
  *(uint32_t*)(obj + 0x24) = 0;
  r4 = obj;
  *(uint32_t*)(obj + 0x28) = 0;
} else {
  r4 = 0;
}
FUN_003f0c08(r7, r4);
{
  uint32_t v = *(uint32_t*)arg1;
  uint8_t* p = (uint8_t*)r4 + 0x20;
  *(uint32_t*)p = v;
  *(uint32_t*)(p + 4) = arg2;
  return v;
}
}
