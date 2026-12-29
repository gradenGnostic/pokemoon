// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0017563c(int32_t arg0) __asm__("Auto_0017563c");
extern "C" int32_t Auto_0017563c(int32_t arg0) {
uint32_t* node = (uint32_t*)(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)arg0 + 0x3c);
int32_t sum = 0;
while (node != 0) {
  sum += (int32_t)node[1];
  node = (uint32_t*)(uintptr_t)node[3];
}
return sum;
}
