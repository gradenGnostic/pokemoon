// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030181c(void*);
extern "C" void Auto_0040b170(uint32_t* arg0) __asm__("Auto_0040b170");
extern "C" void Auto_0040b170(uint32_t* arg0) {
*(uint32_t*)arg0 = *(uint32_t*)(uintptr_t)0x0040B1B8;
uint32_t* member = *(uint32_t**)((uint8_t*)arg0 + 0x24);
if (member != 0) {
  uint32_t* vt = *(uint32_t**)member;
  ((void(*)(uint32_t*))(uintptr_t)vt[1])(member);
  *(uint32_t*)((uint8_t*)arg0 + 0x24) = 0u;
}
FUN_0030181c((void*)arg0);
}
