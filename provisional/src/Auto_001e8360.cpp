// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
void FUN_0017c8a0(void* arg0, uint32_t arg1);
void FUN_00190d74(void* arg0);
void* FUN_0017cad8(void* arg0);
extern uint32_t DAT_001e845c;
extern "C" void* Auto_001e8360(void* arg0) __asm__("Auto_001e8360");
extern "C" void* Auto_001e8360(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = DAT_001e845c;
if (*(uint8_t*)(self + 0x10) == 1) {
  uint8_t* p = (uint8_t*)FUN_00232050();
  uint32_t base = (p != 0) ? *(uint32_t*)(p + 0x0c) : 0u;
  uint8_t* lock = (uint8_t*)(uintptr_t)(base + 0x50u);
  ((void (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)lock + 8))(lock);
  if (*(uint8_t*)(self + 0x10) == 1) {
    FUN_0017c8a0(self, 4u);
  }
  ((void (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)lock + 0x0c))(lock);
}
{
  uint8_t* r = *(uint8_t**)(self + 0x74);
  if (r != 0) {
    volatile uint32_t* ref = (volatile uint32_t*)(r + 4);
    uint32_t res;
    uint32_t fail;
    do {
      res = *ref - 1u;
      *ref = res;
      fail = 0;
    } while (fail != 0);
    if ((res == 0) && (*(uint8_t*)(r + 8) == 0)) {
      *(uint8_t*)(r + 8) = 1;
      ((void (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)r + 4))(r);
    }
    *(uint32_t*)(self + 0x74) = 0u;
  }
}
{
  uint32_t begin = *(uint32_t*)(self + 0x60);
  uint32_t end = *(uint32_t*)(self + 0x64);
  uint32_t diff = end - begin;
  if ((int32_t)(diff >> 2) > 0) {
    uint32_t n = diff >> 3;
    if (n != 0) {
      do {
        n = n - 1u;
      } while (n != 0);
    }
  }
  FUN_00190d74((void*)(uintptr_t)begin);
}
return FUN_0017cad8(self);
}
