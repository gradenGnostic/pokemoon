// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002387fc(void* arg0, void* arg1) __asm__("Auto_002387fc");
extern "C" void Auto_002387fc(void* arg0, void* arg1) {
if (arg1 == 0) {
  return;
}
*(void**)((uint8_t*)arg0 + 0x34) = arg1;
{
  void* obj = *(void**)((uint8_t*)arg1 + 4);
  uint32_t fn = *(uint32_t*)((uint8_t*)(*(void**)obj) + 0x2c);
  ((void (*)(void*, void*))fn)(obj, arg1);
}
}
