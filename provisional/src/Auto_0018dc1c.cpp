// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190d9c(uint32_t arg0);
void* FUN_002fec20(void* arg0, const void* arg1, uint32_t arg2);
void FUN_002feaa8(void* arg0);
extern "C" void Auto_0018dc1c(void* arg0, uint32_t arg1) __asm__("Auto_0018dc1c");
extern "C" void Auto_0018dc1c(void* arg0, uint32_t arg1) {
uint8_t* begin = *(uint8_t**)((uint8_t*)arg0 + 4);
uint8_t* end = *(uint8_t**)((uint8_t*)arg0 + 0xc);
uint32_t cap = *(uint32_t*)((uint8_t*)arg0 + 8);
uint32_t count = (uint32_t)((end - begin) >> 1);
uint32_t needed = arg1 + count;
if (needed > cap) {
  uint32_t newcap = cap;
  do {
    newcap = newcap + (newcap >> 1);
  } while (needed > newcap);
  uint8_t* block = (uint8_t*)FUN_00190d9c(4u + newcap * 2u);
  *(uint32_t*)block = newcap;
  *(uint8_t**)((uint8_t*)arg0 + 4) = block + 4;
  *(uint32_t*)((uint8_t*)arg0 + 8) = newcap;
  uint32_t bytes = count * 2u;
  FUN_002fec20(*(uint8_t**)((uint8_t*)arg0 + 4), begin, bytes + 2u);
  *(uint8_t**)((uint8_t*)arg0 + 0xc) = *(uint8_t**)((uint8_t*)arg0 + 4) + bytes;
  uint8_t* inline_buf = (uint8_t*)arg0 + 0x10;
  if (begin != inline_buf) {
    uint8_t* p = begin - 4;
    void (*fn)(void*) = *(void (**)(void*))(p - 8);
    if (fn != 0) {
      fn(p - 8);
      return;
    }
    FUN_002feaa8(p - 8);
    return;
  }
}
}
