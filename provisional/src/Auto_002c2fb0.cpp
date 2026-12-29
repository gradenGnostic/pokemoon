// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_002c3048(void*, int32_t);
extern void FUN_00287f0c(void*, void*, void*);
extern void FUN_00287f60(void*, void*);
extern "C" void Auto_002c2fb0(void* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_002c2fb0");
extern "C" void Auto_002c2fb0(void* arg0, uint32_t arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
int32_t has = FUN_002c3048(self, 0);
while (*(uint8_t**)(self + 4) != 0) {
  uint8_t* n = *(uint8_t**)(self + 0x0c);
  if (has != 0) {
    *(uint8_t*)(n + 0x14) = 0;
  }
  if (*(uint8_t*)(n + 0x14) != 0) {
    uint8_t* it = n + 0x0c;
    while (it != *(uint8_t**)(n + 0x0c)) {
      it = *(uint8_t**)(it + 4);
      uint32_t fn = *(uint32_t*)(it + 0x10);
      if (fn != 0) {
        uint32_t a0v = *(uint32_t*)(it + 8);
        uint32_t a1v = *(uint32_t*)(it + 0x0c);
        uint32_t a2v = *(uint32_t*)(it + 0x14);
        ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)fn)(a0v, a1v, a2v);
      }
    }
  } else {
    FUN_00287f0c((void*)(n + 8), *(void**)(n + 0x0c), (void*)(n + 0x0c));
    FUN_00287f60((void*)((uint8_t*)self + 4), n);
  }
}
}
