// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00483f30(void* arg0, void* arg1);
void* FUN_001d1e58(void* arg0);
void FUN_003ded8c(void* arg0);
void FUN_003de8c8(void* arg0, void* arg1);
void* FUN_00357688(void);
void FUN_003df468(void* arg0, void* arg1);
extern "C" uint32_t Auto_003dbe20(void* arg0, void* arg1) __asm__("Auto_003dbe20");
extern "C" uint32_t Auto_003dbe20(void* arg0, void* arg1) {
uint8_t buf[0x24];
if (*(uint8_t*)((uint8_t*)arg1 + 0x10) != 4) {
  uint32_t a = *(uint32_t*)((uint8_t*)arg1 + 0x38);
  uint32_t b = *(uint32_t*)((uint8_t*)arg1 + 0x3c);
  uint32_t c = *(uint32_t*)((uint8_t*)arg1 + 0x40);
  *(uint32_t*)(buf + 0x10) = a;
  *(uint32_t*)(buf + 0x14) = b;
  *(uint32_t*)(buf + 0x18) = c;
  buf[0] = 0;
  if (FUN_00483f30((void*)(buf + 0x10), (void*)buf) != 0) {
    void* t = FUN_001d1e58((void*)(buf + 0x10));
    FUN_003ded8c((void*)(buf + 4));
    FUN_003de8c8((void*)(buf + 4), t);
    void* r = FUN_00357688();
    FUN_003df468(r, (void*)(buf + 4));
  } else {
    ((uint8_t*)arg0)[0x39e] = 1;
  }
}
{
  uint8_t v = ((uint8_t*)arg0)[0x39e];
  if (v == 0) {
    ((uint8_t*)arg0)[0x3a1] = 1;
  }
  return (uint32_t)v;
}
}
