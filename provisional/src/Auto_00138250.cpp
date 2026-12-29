// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00148938(void*);
extern "C" void Auto_00138250(uint32_t* arg0) __asm__("Auto_00138250");
extern "C" void Auto_00138250(uint32_t* arg0) {
uint32_t count = arg0[1];
void* arr = (void*)arg0[2];
uint32_t i = 0;
while (i < count) {
  void** slot = (void**)((uint8_t*)arr + 4 + 52u * i);
  void* obj = *slot;
  if (obj != 0) {
    uint8_t flag = *((uint8_t*)arr + 38 + 52u * i);
    if (flag & 1u) {
      FUN_00148938(obj);
      *slot = 0;
    }
  }
  ++i;
}
if ((arg0[3] & 2u) && arr != 0) {
  FUN_00148938(arr);
  arg0[2] = 0;
}
arg0[0] = 0;
if (arg0[3] & 1u) FUN_00148938(arg0);
}
