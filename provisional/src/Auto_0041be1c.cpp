// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0041be78;
extern "C" void* Auto_0041be1c(void* arg0) __asm__("Auto_0041be1c");
extern "C" void* Auto_0041be1c(void* arg0) {
*(uint32_t*)arg0 = DAT_0041be78;
for (int32_t i = 0; i < 2; i++) {
  uint8_t* base = (uint8_t*)arg0 + (uint32_t)i * 4;
  void* obj = *(void**)(base + 0x14);
  if (obj != 0) {
    ((void (*)(void*))(*(void**)((uint8_t*)(*(void**)obj) + 4)))(obj);
  }
  obj = *(void**)(base + 0x0C);
  if (obj != 0) {
    ((void (*)(void*))(*(void**)((uint8_t*)(*(void**)obj) + 4)))(obj);
  }
}
return arg0;
}
