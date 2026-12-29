// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x00341b28(void*, void*);
extern "C" int8_t Auto_0033fc10(void* arg0, void* arg1) __asm__("Auto_0033fc10");
extern "C" int8_t Auto_0033fc10(void* arg0, void* arg1) {
FUN_0x00341b28(*((void**)((uint8_t*)arg0 + 0x20)), arg1);
void* obj = *(void**)arg1;
int methodResult = 0;
{
  void* vptr = *(void**)obj;
  int (*method)(void*) = *(int (**)(void*))((uint8_t*)vptr + 8);
  methodResult = method(obj);
}
int8_t r5 = 0;
switch (methodResult) {
  case 0: r5 = *((int8_t*)arg1 + 0x30); break;
  case 1: r5 = *((int8_t*)arg1 + 0x3c); break;
  case 2: r5 = *((int8_t*)arg1 + 0x2c); break;
  case 3: r5 = *((int8_t*)arg1 + 0x4c); break;
  case 4: r5 = *((int8_t*)arg1 + 0x44); break;
  case 5: r5 = *((int8_t*)arg1 + 0x34); break;
  default: break;
}
return r5;
}
