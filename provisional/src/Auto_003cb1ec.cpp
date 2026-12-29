// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_003d060c(void*);
extern uint32_t FUN_004a2b04(void*);
extern void FUN_003d0f78(void*);
extern "C" uint32_t Auto_003cb1ec(void* arg0) __asm__("Auto_003cb1ec");
extern "C" uint32_t Auto_003cb1ec(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
void* r0 = *(void**)(r4 + 0x3c);
if (!r0) return 1;
FUN_003d060c(r0);
r0 = *(void**)(r4 + 0x3c);
uint32_t r = FUN_004a2b04(r0);
if (r != 0) return 0;
r0 = *(void**)(r4 + 0x3c);
FUN_003d0f78(r0);
r0 = *(void**)(r4 + 0x3c);
if (r0) {
  void** vt = *(void***)r0;
  void (*m)(void*) = (void (*)(void*))vt[4];
  m(r0);
  *(void**)(r4 + 0x3c) = 0;
}
return 1;
}
