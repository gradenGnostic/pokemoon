// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00329aa4(void* arg0) __asm__("Auto_00329aa4");
extern "C" void Auto_00329aa4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = *(uint32_t*)(uintptr_t)0x00329AE8;
uint32_t val = *(uint32_t*)(self + 0x0C);
if (val != 0) {
  uint32_t obj4 = *(uint32_t*)(self + 4);
  uint32_t fn = *(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)(uintptr_t)obj4 + 0x10);
  ((void (*)(void*, void*))(uintptr_t)fn)((void*)(uintptr_t)obj4, (void*)(uintptr_t)val);
}
uint32_t obj4b = *(uint32_t*)(self + 4);
uint32_t fn2 = *(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)(uintptr_t)obj4b + 0x10);
((void (*)(void*, void*))(uintptr_t)fn2)((void*)(uintptr_t)obj4b, arg0);
}
