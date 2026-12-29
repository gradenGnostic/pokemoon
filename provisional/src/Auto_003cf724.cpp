// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003cf724(void* arg0, uint32_t arg1);
extern "C" void Auto_003cf724(void* arg0, uint32_t arg1) __asm__("Auto_003cf724");
extern "C" void Auto_003cf724(void* arg0, uint32_t arg1) {
if (arg1 >= 2) {
  uint32_t i = 0;
  do {
    FUN_003cf724(arg0, i & 0xff);
    i = i + 1;
  } while (i < 2);
  return;
}
{
  uint8_t* p = (uint8_t*)arg0 + arg1 * 4;
  uint32_t obj = *(uint32_t*)(p + 0x0c);
  if (obj != 0) {
    uint32_t vt = *(uint32_t*)(void*)obj;
    ((void (*)(void*))(void*)*(uint32_t*)((uint8_t*)(void*)vt + 4))((void*)obj);
    *(uint32_t*)(p + 0x0c) = 0;
  }
}
}
