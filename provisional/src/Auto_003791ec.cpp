// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t FUN_0035a364(void*);
extern "C" int32_t Auto_003791ec(void* arg0) __asm__("Auto_003791ec");
extern "C" int32_t Auto_003791ec(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
void* fp = *(void**)(o + 0xa4);
if (fp == 0) return FUN_0035a364(arg0);
void* a0 = *(void**)(o + 0xa0);
void* a1 = *(void**)(o + 0xa8);
void* a2 = *(void**)(o + 0xac);
int32_t r = ((int32_t(*)(void*, void*, void*))fp)(a0, a1, a2);
if (r != 0) {
  *(uint16_t*)(o + 0x8a) = 0;
  *(void**)(o + 0xa4) = 0;
  return FUN_0035a364(arg0);
}
return -1;
}
