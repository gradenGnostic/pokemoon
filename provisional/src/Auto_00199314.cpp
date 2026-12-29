// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00199344(void* arg0);
extern uint32_t FUN_002feaa8(void* arg0);
extern "C" uint32_t Auto_00199314(void* arg0) __asm__("Auto_00199314");
extern "C" uint32_t Auto_00199314(void* arg0) {
void* r = FUN_00199344(arg0);
if (r != 0) {
  uint8_t* p = (uint8_t*)r - 8;
  uint32_t (*fn)(void*) = *(uint32_t (**)(void*))p;
  if (fn != 0) {
    return fn(p);
  }
  return FUN_002feaa8(p);
}
return 0;
}
