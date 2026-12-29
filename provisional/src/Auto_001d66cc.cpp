// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_0017cad8(void*);
extern uint32_t g_001d6760;
extern uint32_t g_001d6764;
extern "C" void Auto_001d66cc(uint32_t* arg0, int32_t arg1, uint32_t* arg2) __asm__("Auto_001d66cc");
extern "C" void Auto_001d66cc(uint32_t* arg0, int32_t arg1, uint32_t* arg2) {
uint8_t* p = (uint8_t*)arg0;
uint8_t* ip = *(uint8_t**)(p + 0x138);
*(uint32_t*)p = g_001d6760;
if (ip != 0) {
  uint32_t* rc = (uint32_t*)(ip + 4);
  uint32_t c = __atomic_sub_fetch(rc, 1, __ATOMIC_RELAXED);
  if (c == 0) {
    if (*(uint8_t*)(ip + 8) == 0) {
      *(uint8_t*)(ip + 8) = 1;
      typedef void (*Dtor)(void*);
      void** vt = *(void***)ip;
      Dtor dtor = (Dtor)vt[1];
      dtor((void*)ip);
    }
  }
}
uint8_t* r0 = p + 0x140;
r0 = (uint8_t*)f_0017cad8((void*)r0);
r0 -= 0x68;
r0 = (uint8_t*)f_0017cad8((void*)r0);
r0 -= 0x68;
r0 = (uint8_t*)f_0017cad8((void*)r0);
r0 -= 0x70;
*(uint32_t*)r0 = g_001d6764;
*(uint32_t*)(r0 + 4) = 0;
}
