// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* f_00232050(void);
extern "C" uint32_t Auto_001db99c(void* arg0) __asm__("Auto_001db99c");
extern "C" uint32_t Auto_001db99c(void* arg0) {
void* p = f_00232050();
uint8_t* base = (uint8_t*)((p != 0) ? *(void**)((uint8_t*)p + 0xC) : (void*)0);
uint8_t* r4 = base + 0x50;
((void (*)(void*))(*(void***)r4)[2])(r4);
if (*(uint32_t*)((uint8_t*)arg0 + 0xC) != 0) {
  *(uint32_t*)((uint8_t*)arg0 + 0xC) = 0;
  ((void (*)(void*))(*(void***)r4)[3])(r4);
  return 1;
}
((void (*)(void*))(*(void***)r4)[3])(r4);
return 0;
}
