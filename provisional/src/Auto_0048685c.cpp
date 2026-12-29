// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00489bf0(void*, void*);
extern "C" uint32_t Auto_0048685c(void* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_0048685c");
extern "C" uint32_t Auto_0048685c(void* arg0, uint8_t* arg1, uint32_t arg2) {
void* p = *(void**)((uint8_t*)arg0 + 8);
if (p != 0 && *(uint8_t*)((uint8_t*)p + 4) != 0) {
  void** vt = *(void***)p;
  int32_t (*fn)(void*, void*) = (int32_t(*)(void*, void*))vt[4];
  int32_t res = fn(p, (void*)arg1);
  if (res != -1) return (uint32_t)res;
}
void* q = *(void**)((uint8_t*)arg0 + 4);
return (uint32_t)FUN_00489bf0(q, (void*)arg1);
}
