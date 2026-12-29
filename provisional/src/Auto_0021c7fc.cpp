// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0021c7fc(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_0021c7fc");
extern "C" uint32_t Auto_0021c7fc(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0 + 16;
uint32_t stackobj[18];
((void (*)(void*))(uintptr_t)0x002389C4)((void*)stackobj);
uint8_t* ctx = ((uint8_t* (*)(void))(uintptr_t)0x00245A60)() + 0x50;
{
  uintptr_t vtbl = *(uintptr_t*)ctx;
  ((void (*)(void*))(uintptr_t)(*(uintptr_t*)(vtbl + 8)))((void*)ctx);
}
{
  uint16_t v = *(uint16_t*)(self + 0x20);
  ((void (*)(void*, uint32_t, uint32_t))(uintptr_t)0x00242D9C)((void*)stackobj, (uint32_t)v, (uint32_t)1);
}
if (((int32_t (*)(void*, void*))(uintptr_t)0x0024310C)((void*)stackobj, arg1) == 0) {
  uintptr_t vtbl = *(uintptr_t*)ctx;
  ((void (*)(void*))(uintptr_t)(*(uintptr_t*)(vtbl + 12)))((void*)ctx);
  ((void (*)(void*))(uintptr_t)0x00238B34)((void*)stackobj);
  return 0;
}
((void (*)(void*, uint32_t))(uintptr_t)0x00242D80)((void*)stackobj, (uint32_t)11);
{
  uint8_t* begin = *(uint8_t**)((uint8_t*)arg2);
  uint8_t* end = *(uint8_t**)((uint8_t*)arg2 + 4);
  uint32_t countCopy = (uint32_t)(((uintptr_t)end - (uintptr_t)begin) >> 2);
  ((void (*)(void*, const void*, uint32_t))(uintptr_t)0x002343FC)((void*)stackobj, (const void*)&countCopy, (uint32_t)4);
  while (begin != end) {
    ((void (*)(void*, const void*, uint32_t))(uintptr_t)0x002343FC)((void*)stackobj, (const void*)begin, (uint32_t)4);
    begin = begin + 4;
  }
}
if (arg1 != 0) {
  ((void (*)(void*, uint32_t))(uintptr_t)0x001E8150)(arg1, arg3);
}
*(uint32_t*)(*(uintptr_t*)(uintptr_t)0x0021C99C + 0x28) = *(uint32_t*)(uintptr_t)0x0021C998;
if ((*(uint8_t*)(self + 0x34) != 0) && (((int32_t (*)(void*, uint32_t))(uintptr_t)0x004843BC)((void*)self, (uint32_t)16) != 0)) {
  uintptr_t vtbl = *(uintptr_t*)ctx;
  ((void (*)(void*))(uintptr_t)(*(uintptr_t*)(vtbl + 12)))((void*)ctx);
  uint32_t result = ((uint32_t (*)(void*, void*, void*))(uintptr_t)0x001A0ECC)((void*)self, arg1, (void*)stackobj);
  ((void (*)(void*))(uintptr_t)0x00238B34)((void*)stackobj);
  return result;
}
{
  uint32_t result = ((uint32_t (*)(void*, void*, void*))(uintptr_t)0x001A0ECC)((void*)self, arg1, (void*)stackobj);
  uintptr_t vtbl = *(uintptr_t*)ctx;
  ((void (*)(void*))(uintptr_t)(*(uintptr_t*)(vtbl + 12)))((void*)ctx);
  ((void (*)(void*))(uintptr_t)0x00238B34)((void*)stackobj);
  return result;
}
}
