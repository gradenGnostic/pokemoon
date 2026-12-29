// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00440ddc;
extern "C" void* Auto_00440da4(void* arg0) __asm__("Auto_00440da4");
extern "C" void* Auto_00440da4(void* arg0) {
void* v0 = *(void**)((uint8_t*)arg0 + 16);
*(void**)arg0 = DAT_00440ddc;
if (v0 != 0) {
  uint8_t* vptr = *(uint8_t**)v0;
  ((void (*)(void*))(*(void**)(vptr + 4)))(v0);
  *(void**)((uint8_t*)arg0 + 16) = 0;
}
return arg0;
}
