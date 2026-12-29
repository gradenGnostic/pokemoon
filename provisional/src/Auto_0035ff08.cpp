// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0x00357cd8(void*);
extern "C" void* Auto_0035ff08(void* arg0) __asm__("Auto_0035ff08");
extern "C" void* Auto_0035ff08(void* arg0) {
void* self = arg0;
uint32_t count = *(uint32_t*)((uint8_t*)self + 4);
uint32_t i = 0;
if (count > 0) {
  while (1) {
    uint32_t* arr = *(uint32_t**)self;
    uint32_t elem32 = arr[i];
    if (elem32 != 0) {
      void* elem = (void*)(uintptr_t)elem32;
      uint32_t* vptr = *(uint32_t**)elem;
      uint32_t fn = *(uint32_t*)((uint8_t*)vptr + 4);
      ((void(*)(void*))(uintptr_t)fn)(elem);
      arr = *(uint32_t**)self;
      arr[i] = 0;
    }
    count = *(uint32_t*)((uint8_t*)self + 4);
    i = i + 1;
    if (!(count > i)) break;
  }
}
uint32_t* arr = *(uint32_t**)self;
if (arr != 0) {
  f_0x00357cd8(arr);
  *(uint32_t**)self = 0;
}
*(uint32_t*)((uint8_t*)self + 4) = 0;
return arg0;
}
