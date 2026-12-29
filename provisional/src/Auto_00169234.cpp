// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00169234(void* arg0, void* arg1) __asm__("Auto_00169234");
extern "C" uint32_t Auto_00169234(void* arg0, void* arg1) {
if (arg0 == 0 || arg1 == 0) {
  return *(uint32_t*)0x0016925C;
}
uint32_t* vtable = *(uint32_t**)arg1;
return ((uint32_t (*)(void*, void*))vtable[3])((void*)arg1, (void*)arg0);
}
