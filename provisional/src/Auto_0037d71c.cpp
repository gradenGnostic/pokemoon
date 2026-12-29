// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0010f2ac(void* arg0, int32_t arg1);
void FUN_0010f2f4(void* arg0, int32_t arg1);
extern "C" int32_t Auto_0037d71c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0037d71c");
extern "C" int32_t Auto_0037d71c(uint8_t* arg0, uint8_t* arg1) {
uint8_t* q = *(uint8_t**)((uint8_t*)arg0 + 0x44);
q = *(uint8_t**)(q + 0x94);
q = *(uint8_t**)(q + 0x2c);
void* r4 = FUN_0010f2ac(*(void**)(q + 0xe8), *(int32_t*)((uint8_t*)arg1 + 4));
uint32_t tmp[3];
FUN_0010f2f4((void*)tmp, *(int32_t*)((uint8_t*)arg1 + 8));
if (r4 != 0) {
  uint8_t* v = *(uint8_t**)tmp;
  int32_t (*fn8)(void*, void*) = (int32_t (*)(void*, void*))(*(void**)(v + 8));
  if (fn8((void*)tmp, r4)) {
    v = *(uint8_t**)tmp;
    ((void (*)(void*, void*))(*(void**)(v + 0x10)))((void*)tmp, r4);
  }
}
return 0;
}
