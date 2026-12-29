// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00235a94;
extern uint32_t DAT_00235a98;
extern uint32_t DAT_00235a9c;
extern "C" void FUN_002feaa8(void*);
extern "C" void Auto_00235a00(void* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) __asm__("Auto_00235a00");
extern "C" void Auto_00235a00(void* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) {
void* r4 = arg0;
void* r0 = *(void**)((uint8_t*)r4 + 0xd8);
*(uint32_t*)r4 = DAT_00235a94;
if (r0 != 0) {
  uint32_t* p = (uint32_t*)((uint8_t*)r0 + 4);
  uint32_t val = *p;
  val -= 1;
  *p = val;
  if (val == 0) {
    if (*(uint8_t*)((uint8_t*)r0 + 8) == 0) {
      *(uint8_t*)((uint8_t*)r0 + 8) = 1;
      void* vt = *(void**)r0;
      void (*m)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 4);
      m(r0);
    }
  }
}
*(uint32_t*)r4 = DAT_00235a9c;
*(uint32_t*)((uint8_t*)r4 + 4) = 0;
*(uint32_t*)((uint8_t*)r4 + 0x90) = DAT_00235a98;
void* r1 = *(void**)((uint8_t*)r4 - 8);
void* rp = (void*)((uint8_t*)r4 - 8);
if (r1 != 0) {
  ((void(*)(void*))r1)(rp);
  return;
}
FUN_002feaa8(rp);
}
