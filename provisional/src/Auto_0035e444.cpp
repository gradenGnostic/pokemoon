// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0035e444(uint8_t* arg0) __asm__("Auto_0035e444");
extern "C" int32_t Auto_0035e444(uint8_t* arg0) {
uint32_t* p = reinterpret_cast<uint32_t*>(arg0 + 8);
uint32_t q = *p;
int32_t r5 = 0;
if (q != 0) {
  int32_t r = ((int32_t(*)(uint32_t))(uintptr_t)0x0035f264)(q);
  r5 = r;
  if (r == 0) {
    ((void(*)(uint32_t))(uintptr_t)0x0035f20c)(q);
    q = *p;
    if (q != 0) {
      void* vt = (void*)(uintptr_t)*reinterpret_cast<uint32_t*>(q);
      ((void(*)(void*))(uintptr_t)*reinterpret_cast<uint32_t*>((uintptr_t)vt + 4))( (void*)(uintptr_t)q);
      *p = 0;
    }
  }
}
return r5;
}
