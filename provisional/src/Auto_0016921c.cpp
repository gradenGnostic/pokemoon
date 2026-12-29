// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0016921c(void* arg0) __asm__("Auto_0016921c");
extern "C" void Auto_0016921c(void* arg0) {
if (arg0 != 0) {
  uint32_t* vtbl = *(uint32_t**)arg0;
  ((void (*)(void*))vtbl[1])(arg0);
}
}
