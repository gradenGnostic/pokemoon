// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern int32_t FUN_00489304(void* arg0, void* arg1);
extern void FUN_002b091c(void* arg0, void* arg1);
extern void FUN_002b1800(void* arg0);
extern void FUN_002b08e8(void* arg0);
extern void FUN_002ad700(void* arg0, void* arg1);
extern void FUN_002ad6c8(void* arg0);
extern void FUN_002acd70(void* arg0, void* arg1);
extern void FUN_002acd3c(void* arg0);
extern void FUN_002b1bf4(void* arg0, uint32_t arg1);
extern "C" void Auto_0035c134(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0035c134");
extern "C" void Auto_0035c134(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)arg0;
if ((uint32_t)*(uint8_t*)(base + 0x670) <= (uint32_t)arg1) {
  FUN_0035be88(0, 0, 0, 0);
  return;
}
uint8_t** slot = (uint8_t**)(*(uint8_t**)(base + 0x66C) + (uint32_t)arg1 * 4);
uint8_t* entry = *slot;
if (entry != 0) {
  int32_t kind = FUN_00489304(*(void**)(base + 0xC), *(void**)(entry + 0xB0));
  if (kind == 1) {
    void* tmp = 0;
    FUN_002b091c(&tmp, (void*)slot);
    if (tmp != 0) {
      FUN_002b1800(tmp);
    }
    FUN_002b08e8(&tmp);
  } else if (kind == 2) {
    void* tmp = 0;
    FUN_002ad700(&tmp, (void*)slot);
    if (tmp != 0) {
      FUN_002b1800(tmp);
    }
    FUN_002ad6c8(&tmp);
  } else if (kind == 3) {
    void* tmp = 0;
    FUN_002acd70(&tmp, (void*)slot);
    if (tmp != 0) {
      FUN_002b1800(tmp);
    }
    FUN_002acd3c(&tmp);
  }
}
entry = *slot;
if (entry != 0) {
  FUN_002b1bf4(entry, (uint32_t)arg2);
  return;
}
return;
}
