// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_004722e8;
extern uint32_t DAT_004722ec;
extern uint32_t DAT_004722f0;
void FUN_00301a78(void* arg0, uint32_t arg1);
void FUN_00469358(void* arg0);
void FUN_0030181c(void* arg0);
extern "C" void* Auto_0047222c(void* arg0) __asm__("Auto_0047222c");
extern "C" void* Auto_0047222c(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = DAT_004722e8;
uint32_t v = *(uint32_t*)(p + 8);
if (v != 0) {
  FUN_00301a78((void*)(uintptr_t)v, DAT_004722ec);
  *(uint32_t*)(p + 8) = 0;
}
v = *(uint32_t*)(p + 4);
if (v != 0) {
  *(uint32_t*)((uintptr_t)v + 8) = DAT_004722f0;
  FUN_00469358((void*)((uintptr_t)v + 16));
  FUN_0030181c((void*)(uintptr_t)v);
  *(uint32_t*)(p + 4) = 0;
}
*(uint32_t*)(p + 12) = 0;
*(uint32_t*)(p + 16) = 0;
*(uint32_t*)(p + 20) = 0;
uint8_t* q = p + 4;
v = *(uint32_t*)(q + 4);
if (v != 0) {
  FUN_00301a78((void*)(uintptr_t)v, DAT_004722ec);
  *(uint32_t*)(q + 4) = 0;
}
v = *(uint32_t*)q;
if (v != 0) {
  *(uint32_t*)((uintptr_t)v + 8) = DAT_004722f0;
  FUN_00469358((void*)((uintptr_t)v + 16));
  FUN_0030181c((void*)(uintptr_t)v);
  *(uint32_t*)q = 0;
}
*(uint32_t*)(q + 8) = 0;
*(uint32_t*)(q + 12) = 0;
*(uint32_t*)(q + 16) = 0;
return arg0;
}
