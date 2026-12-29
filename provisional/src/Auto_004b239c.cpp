// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" double Auto_004b239c(int32_t arg0) __asm__("Auto_004b239c");
extern "C" double Auto_004b239c(int32_t arg0) {
double sp0 = 0.0;
void* obj = (void*)((uintptr_t)arg0 - 4);
void** vt = *reinterpret_cast<void***>(obj);
int32_t r = reinterpret_cast<int32_t(*)(void*)>(vt[4])(obj);
if (r != 0) {
  double sp8 = 0.0;
  int32_t res = reinterpret_cast<int32_t(*)(void*, void*)>(static_cast<uintptr_t>(0x0016765c))((void*)&sp8, (void*)&sp0);
  if (res < 0) sp0 = 0.0;
}
return sp0;
}
