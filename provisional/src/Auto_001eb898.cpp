// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_02feaa8(void*);
extern "C" void Auto_001eb898(void* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) __asm__("Auto_001eb898");
extern "C" void Auto_001eb898(void* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) {
void* r4 = arg0;
void* r0 = *(void**)((uint8_t*)r4 + 0xD8);
*(void**)r4 = *(void**)(uintptr_t)0x001EB92C;
if (r0) {
  uint32_t* p = (uint32_t*)((uint8_t*)r0 + 4);
  uint32_t r1v = *p - 1;
  *p = r1v;
  if (r1v == 0) {
    if (*(uint8_t*)((uint8_t*)r0 + 8) == 0) {
      *(uint8_t*)((uint8_t*)r0 + 8) = 1;
      void** vt = (void**) *(void**)r0;
      ((void (*)(void*))vt[1])(r0);
    }
  }
}
*(void**)r4 = *(void**)(uintptr_t)0x001EB934;
*(uint32_t*)((uint8_t*)r4 + 4) = 0;
*(void**)((uint8_t*)r4 + 0x90) = *(void**)(uintptr_t)0x001EB930;
void* fp = *(void**)((uint8_t*)r4 - 8);
void* obj = (uint8_t*)r4 - 8;
if (fp) ((void (*)(void*))fp)(obj);
else FUN_02feaa8(obj);
}
