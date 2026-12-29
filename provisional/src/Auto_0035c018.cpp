// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_003ad4c4(uint32_t arg0);
extern void FUN_00108b84(void* arg0, const void* arg1, uint32_t arg2);
extern bool FUN_0035c0a0(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3);
extern "C" bool Auto_0035c018(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3) __asm__("Auto_0035c018");
extern "C" bool Auto_0035c018(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3) {
uint8_t* base = (uint8_t*)arg0;
uint32_t v = FUN_003ad4c4((uint32_t)arg2);
if (arg3 != 0) {
  uint8_t tmp[0xA8];
  FUN_00108b84(tmp, arg3, 0xA8);
  if ((*(uint32_t*)tmp & 2) != 0) {
    *(uint32_t*)(tmp + 0xC) = FUN_003ad4c4(*(uint32_t*)(tmp + 0xC));
  }
  return FUN_0035c0a0(*(void**)(base + 4), (uint32_t)arg1, v, tmp);
}
return FUN_0035c0a0(*(void**)(base + 4), (uint32_t)arg1, v, (void*)0);
}
