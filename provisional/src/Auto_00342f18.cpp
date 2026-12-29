// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(void* arg0);
void FUN_0033c760(void* arg0, void* arg1);
extern "C" void Auto_00342f18(uint32_t* arg0, void* arg1) __asm__("Auto_00342f18");
extern "C" void Auto_00342f18(uint32_t* arg0, void* arg1) {
uint32_t local[4];
FUN_00341cd4((void*)local);
{
  uint8_t* base = (uint8_t*)arg1;
  void* obj = *(void**)(base + 4);
  if (obj != 0) {
    FUN_0033c760((void*)(local + 2), obj);
    local[0] = local[0] | local[2];
    local[1] = local[1] | local[3];
    obj = *(void**)(base + 4);
    if (obj != 0) {
      void** vtbl = *(void***)obj;
      ((void (*)(void*))vtbl[1])(obj);
      *(void**)(base + 4) = 0;
    }
  } else {
    local[0] = local[0] | 0x4000000u;
  }
}
((uint32_t*)arg0)[0] = local[0];
((uint32_t*)arg0)[1] = local[1];
}
