// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017c760(void*);
void FUN_001b9e24(void*,void*);
extern "C" void Auto_0020f9f0(void* arg0) __asm__("Auto_0020f9f0");
extern "C" void Auto_0020f9f0(void* arg0) {
uint8_t tmp[0x10];
if (*reinterpret_cast<uint8_t*>((uint8_t*)arg0 + 0x108) == 2) {
  FUN_0017c760((uint8_t*)arg0 + 0x98);
  /* pc-relative constants unknown */
  FUN_001b9e24(arg0, tmp);
} else {
  uint32_t* p = reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x130);
  *reinterpret_cast<uint32_t*>(tmp) = p[0];
  *reinterpret_cast<uint32_t*>(tmp + 4) = p[1];
  *reinterpret_cast<uint32_t*>(tmp + 8) = p[2];
  void** vt = *reinterpret_cast<void***>(arg0);
  reinterpret_cast<void(*)(void*,void*)>(vt[13])(arg0, tmp);
}
}
