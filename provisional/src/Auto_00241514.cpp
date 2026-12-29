// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002feaa8(void* arg0);
extern "C" uint32_t* Auto_00241514(uint32_t* arg0) __asm__("Auto_00241514");
extern "C" uint32_t* Auto_00241514(uint32_t* arg0) {
uint32_t p = *arg0;
if (p != 0) {
  uint8_t* obj = (uint8_t*)(uintptr_t)p - 8;
  uint32_t fn = *(uint32_t*)obj;
  if (fn != 0) {
    ((void (*)(void*))(uintptr_t)fn)((void*)obj);
  } else {
    FUN_002feaa8((void*)obj);
  }
}
return arg0;
}
