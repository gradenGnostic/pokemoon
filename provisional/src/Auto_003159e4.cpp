// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t DAT_00315a5c;
void* FUN_004b4968(uint32_t arg0, void* arg1);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_00314bc4(void* arg0, void* arg1);
extern "C" void* Auto_003159e4(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_003159e4");
extern "C" void* Auto_003159e4(void* arg0, void* arg1, uint32_t arg2) {
*(uintptr_t*)((uint8_t*)arg0 + 4) = 0;
*(uintptr_t*)arg0 = DAT_00315a5c;
*((uint8_t*)arg0 + 9) = 0;
*((uint8_t*)arg0 + 8) = (uint8_t)arg2;
uint8_t* arr = (uint8_t*)FUN_004b4968(arg2 * 4u, arg1);
*(uintptr_t*)((uint8_t*)arg0 + 4) = (uintptr_t)arr;
uint32_t i = 0;
while (i < arg2) {
  void* elem = FUN_00105500(12u, arg1);
  if (elem != 0) elem = FUN_00314bc4(elem, arg1);
  *(uintptr_t*)(arr + i * 4u) = (uintptr_t)elem;
  i++;
}
return arg0;
}
