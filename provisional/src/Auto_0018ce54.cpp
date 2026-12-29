// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0018ce54(void* arg0, void* arg1) __asm__("Auto_0018ce54");
extern "C" void Auto_0018ce54(void* arg0, void* arg1) {
uint8_t* t = (uint8_t*)arg0;
uint8_t* u = (uint8_t*)arg1;
*(uint8_t*)(u + 4) = 0;
*(uint32_t*)(t + 0xc) = *(uint32_t*)(t + 4);
*(uint32_t*)(t + 0x10) = *(uint32_t*)(t + 8);
for (;;) {
  for (;;) {
    uint32_t s0 = *(uint32_t*)(t + 0xc);
    int32_t s1 = *(int32_t*)(t + 0x10);
    void* r1;
    void* fn;
    if ((s1 & 1) == 0) {
      fn = (void*)(uintptr_t)s0;
      r1 = (void*)(t + (s1 >> 1));
    } else {
      r1 = (void*)(t + (s1 >> 1));
      void* base = *(void**)r1;
      fn = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)base + s0);
    }
    uint32_t sp[2];
    ((void(*)(uint32_t*, void*, void*))(uintptr_t)fn)(sp, r1, (void*)arg1);
    *(uint32_t*)(t + 0xc) = sp[0];
    *(uint32_t*)(t + 0x10) = sp[1];
    if (sp[0] != 0) continue;
    if ((sp[1] & 1) != 0 && sp[1] != 0) continue;
    break;
  }
  if (*(uint8_t*)(u + 4) != 0) {
    *(uint8_t*)(u + 4) = 0;
    *(uint32_t*)(t + 0xc) = *(uint32_t*)(t + 4);
    *(uint32_t*)(t + 0x10) = *(uint32_t*)(t + 8);
    continue;
  }
  break;
}
}
