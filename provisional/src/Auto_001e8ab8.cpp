// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00554b18(void*);
extern "C" void* Auto_001e8ab8(void* arg0) __asm__("Auto_001e8ab8");
extern "C" void* Auto_001e8ab8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
/* pc-relative vptr store to *(void**)self omitted: literal not provided */
while (*(uint32_t*)(self + 0x1C) != 0) {
  uint8_t* node = *(uint8_t**)(self + 0x10);
  if (node != 0) {
    ((void (**)(void*))(*(void**)node))[1]((void*)node);
  }
  {
    uint8_t* n = *(uint8_t**)(self + 0x10);
    uint8_t* list = self + 0x0C;
    uint8_t* prev = *(uint8_t**)(n + 8);
    uint8_t* next = *(uint8_t**)(n + 4);
    if (prev != 0) {
      *(uint8_t**)(prev + 4) = next;
    }
    *(uint8_t**)(n + 8) = 0;
    if (next != 0) {
      *(uint8_t**)(next + 8) = prev;
    }
    *(uint8_t**)(n + 4) = 0;
    if (*(uint8_t**)(list + 4) == n) {
      *(uint8_t**)(list + 4) = next;
    }
    if (*(uint8_t**)(list + 8) == n) {
      *(uint8_t**)(list + 8) = prev;
    }
    *(uint32_t*)(list + 0x10) = *(uint32_t*)(list + 0x10) - 1;
  }
}
{
  uint8_t* p = *(uint8_t**)(self + 8);
  if (p != 0) {
    ((void (**)(void*))(*(void**)p))[1]((void*)p);
  }
}
/* pc-relative stores to self+0x20 and self+0x24 omitted: literals not provided */
*(uint8_t**)(self + 8) = 0;
{
  uint8_t* r = (uint8_t*)FUN_00554b18((void*)(self + 0x0C));
  return (void*)(r - 0x0C);
}
}
