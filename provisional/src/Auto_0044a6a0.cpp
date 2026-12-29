// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0044a6a0(uint32_t* arg0) __asm__("Auto_0044a6a0");
extern "C" uint32_t Auto_0044a6a0(uint32_t* arg0) {
uint32_t result = ((uint32_t(*)(uint32_t*))(uintptr_t)*((uint32_t*)(uintptr_t)arg0[0] + 8))(arg0);
if (result != 0) return result;
if (*((uint8_t*)arg0 + 0xe4) == 0) return 0;
uint32_t* obj = (uint32_t*)(uintptr_t)*((uint32_t*)((uint8_t*)arg0 + 0xd0));
if (obj == 0) return 0;
uint32_t old = obj[1];
if (old != 0xFFFFFFFFu) {
  obj[1] = 0;
  return 0;
}
obj[1] = 0;
return old;
}
