// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x52500c(void*);
int32_t FUN_0x51df2c(void);
void* FUN_0x51e1b8(uint32_t);
void* FUN_0x2fec20(void*, const void*, uint32_t);
void FUN_0x51dfe0(void*);
void FUN_0x52506c(void*);
extern void* DAT_0x0051e484;
extern uint32_t DAT_0x0051e488[];
extern "C" uint32_t* Auto_0051e3b4(uint32_t* arg0, uint32_t arg1) __asm__("Auto_0051e3b4");
extern "C" uint32_t* Auto_0051e3b4(uint32_t* arg0, uint32_t arg1) {
uint32_t* ptr = arg0;
uint32_t size = arg1;
FUN_0x52500c(DAT_0x0051e484);
if (FUN_0x51df2c() != 0) {
  FUN_0x52506c(DAT_0x0051e484);
  return (uint32_t*)0;
}
if (ptr == 0) {
  FUN_0x52506c(DAT_0x0051e484);
  return (uint32_t*)FUN_0x51e1b8(size);
}
if (((uintptr_t)ptr & 0xfu) != 0) {
  DAT_0x0051e488[2] = DAT_0x0051e488[2] + 1;
  FUN_0x52506c(DAT_0x0051e484);
  return (uint32_t*)0;
}
{
  uint32_t* header = (uint32_t*)((uint8_t*)ptr - 0x10);
  if (header[0] != (uint32_t)(uintptr_t)ptr) {
    DAT_0x0051e488[2] = DAT_0x0051e488[2] + 1;
    FUN_0x52506c(DAT_0x0051e484);
    return (uint32_t*)0;
  }
  {
    uint32_t oldSize = header[1];
    if ((oldSize & 0xfu) != 0) {
      DAT_0x0051e488[2] = DAT_0x0051e488[2] + 1;
      FUN_0x52506c(DAT_0x0051e484);
      return (uint32_t*)0;
    }
    if (oldSize > size) {
      oldSize = size;
    }
    {
      void* newptr = FUN_0x51e1b8(size);
      if (newptr == 0) {
        FUN_0x52506c(DAT_0x0051e484);
        return (uint32_t*)0;
      }
      FUN_0x2fec20(newptr, ptr, oldSize);
      FUN_0x51dfe0(ptr);
      FUN_0x52506c(DAT_0x0051e484);
      return (uint32_t*)newptr;
    }
  }
}
}
