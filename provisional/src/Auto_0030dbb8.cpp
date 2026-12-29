// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_0030dc64;
void FUN_001076a8(void* arg0);
void FUN_00107730(void* arg0);
void* FUN_004a2efc(void* arg0, void* arg1);
void FUN_00100d28(void* arg0, const void* arg1, uint32_t arg2);
void FUN_002fe954(void* arg0, uint32_t arg1);
extern "C" uint16_t* Auto_0030dbb8(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0030dbb8");
extern "C" uint16_t* Auto_0030dbb8(uint8_t* arg0, uint32_t arg1) {
uint8_t* lock = arg0 + 4;
uint8_t* out = arg0 + 0x813c;
FUN_001076a8(lock);
uint8_t* list = *(uint8_t**)(PTR_0030dc64 + (uintptr_t)arg0);
uint8_t* node = *(uint8_t**)(list + 4);
if (node != list) {
  uint32_t target = (arg1 >> 24) & 0xffu;
  uint32_t idx = 0;
  do {
    if ((uint16_t)idx == (uint16_t)target) {
      void* src = FUN_004a2efc(*(void**)(node + 8), &arg1);
      FUN_00100d28(out, src, 0x40);
      FUN_00107730(lock);
      return (uint16_t*)out;
    }
    node = *(uint8_t**)(node + 4);
    idx++;
  } while (node != list);
}
FUN_00107730(lock);
FUN_002fe954(out, 0x80u);
return (uint16_t*)out;
}
