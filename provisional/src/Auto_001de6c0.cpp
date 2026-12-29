// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_00233de8(void*);
void* f_00479224(void*, void*, uint32_t);
void f_0058a7a0(void*, void*);
extern uint32_t g_001de754;
extern uint32_t g_001de758;
extern "C" uint32_t* Auto_001de6c0(uint32_t* arg0, int32_t arg1) __asm__("Auto_001de6c0");
extern "C" uint32_t* Auto_001de6c0(uint32_t* arg0, int32_t arg1) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = g_001de754;
uint8_t* r0 = (uint8_t*)f_00233de8((void*)(p + 8));
uint8_t* r5 = r0 - 8;
*(uint32_t*)(r5 + 4) = 0;
uint8_t* r7 = (uint8_t*)(uintptr_t)arg1;
uint8_t* r4 = *(uint8_t**)(r7 + 0x10);
while (r4 != *(uint8_t**)(r7 + 0x10)) {
  uint8_t* r6 = r4 + 8;
  void* res1 = f_00479224((void*)r6, (void*)(uintptr_t)g_001de758, 0);
  if (res1 == 0) {
    f_0058a7a0((void*)(r5 + 8), (void*)r6);
  } else {
    void* res2 = f_00479224((void*)r6, (void*)(uintptr_t)g_001de758, 0);
    uint32_t* field = (uint32_t*)(r5 + 4);
    if (*field == 0 || *field == (uint32_t)(uintptr_t)res2) {
      *field = (uint32_t)(uintptr_t)res2;
      f_0058a7a0((void*)(r5 + 8), (void*)r6);
    }
  }
  r4 = *(uint8_t**)r4;
}
return (uint32_t*)r5;
}
