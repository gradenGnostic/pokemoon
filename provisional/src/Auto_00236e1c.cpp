// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002feaa8(void*);
void* FUN_00190d9c(uint32_t);
extern "C" void Auto_00236e1c(void* arg0, int32_t arg1) __asm__("Auto_00236e1c");
extern "C" void Auto_00236e1c(void* arg0, int32_t arg1) {
void* p = *(void**)((uint8_t*)arg0 + 4);
if (p != 0) {
  uint8_t* hdr = (uint8_t*)p - 12;
  void (*fn)(void*) = *(void (**)(void*))hdr;
  if (fn != 0) {
    fn(hdr);
  } else {
    FUN_002feaa8(hdr);
  }
}
void* mem = FUN_00190d9c(4u + ((uint32_t)arg1 << 1));
*(uint32_t*)mem = (uint32_t)arg1;
uint8_t* data = (uint8_t*)mem + 4;
*(void**)((uint8_t*)arg0 + 4) = data;
*(uint16_t*)data = 0;
}
