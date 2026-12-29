// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001076a8(void*);
extern void FUN_00107730(void*);
extern "C" uint32_t Auto_003e6158(void* arg0) __asm__("Auto_003e6158");
extern "C" uint32_t Auto_003e6158(void* arg0) {
uint8_t* r7 = (uint8_t*)arg0 + 0x88;
FUN_001076a8(r7);
uint32_t r6 = 1;
for (uint32_t r4 = 0; r4 < 0x20u; ++r4) {
  void* r0 = *(void**)((uint8_t*)arg0 + (r4 << 2) + 8);
  if (r0) {
    void** vt = *(void***)r0;
    uint32_t (*m)(void*) = (uint32_t (*)(void*))vt[7];
    if (m(r0) == 0) r6 = 0;
  }
}
FUN_00107730(r7);
return r6;
}
