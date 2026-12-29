// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002300cc(void* arg0, const void* arg1) __asm__("Auto_002300cc");
extern "C" void Auto_002300cc(void* arg0, const void* arg1) {
const uint32_t* src = (const uint32_t*)arg1;
uint32_t* dst = (uint32_t*)arg0;
dst[0x30 / 4] = src[0];
dst[0x30 / 4 + 1] = src[1];
void** vt = *(void***)arg0;
((void(*)(void*))(uintptr_t)vt[2])(arg0);
if (*(uint8_t*)((uint8_t*)arg0 + 0x22) == 4) {
  vt = *(void***)arg0;
  ((void(*)(void*))(uintptr_t)vt[7])(arg0);
}
*(uint32_t*)((uint8_t*)arg0 + 0x28) = *(uint32_t*)((uint8_t*)arg0 + 0x28) + 1;
}
