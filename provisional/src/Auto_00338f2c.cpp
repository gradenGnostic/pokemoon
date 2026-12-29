// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00338f5c;
extern "C" void* Auto_00338f2c(void* arg0) __asm__("Auto_00338f2c");
extern "C" void* Auto_00338f2c(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x138);
*(void**)arg0 = DAT_00338f5c;
if (p) {
  void* vt = *(void**)p;
  reinterpret_cast<void (*)(void*)>(*(void**)((uint8_t*)vt + 4))(p);
}
return arg0;
}
