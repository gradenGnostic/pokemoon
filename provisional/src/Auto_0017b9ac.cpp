// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0017B9DC(void*);
extern void FUN_002FEAA8(void*);
extern "C" void Auto_0017b9ac(void* arg0) __asm__("Auto_0017b9ac");
extern "C" void Auto_0017b9ac(void* arg0) {
uint8_t* p = (uint8_t*)FUN_0017B9DC(arg0);
if (p == 0) {
  return;
}
p = p - 8;
{
  void (*fn)(void*) = *(void (**)(void*))p;
  if (fn != 0) {
    fn((void*)p);
    return;
  }
}
FUN_002FEAA8((void*)p);
}
