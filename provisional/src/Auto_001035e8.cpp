// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_001035e8(void* arg0, int32_t arg1) __asm__("Auto_001035e8");
extern "C" uint32_t* Auto_001035e8(void* arg0, int32_t arg1) {
void* obj = ((void*(*)(void*))0x003020f0)(arg0);
uint32_t count = *((uint32_t*)((uint8_t*)obj + 4));
if (count <= (uint32_t)arg1) {
  return (uint32_t*)(((void*(*)(void*))0x00302164)(obj));
}
uint32_t* base = *(uint32_t**)obj;
return (uint32_t*)((uint8_t*)base + (uintptr_t)arg1 * 8 + 4);
}
