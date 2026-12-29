// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00590604(void*, void*);
extern "C" void Auto_003fbc80(void* arg0, void* arg1) __asm__("Auto_003fbc80");
extern "C" void Auto_003fbc80(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* other = (uint8_t*)arg1;
*(uint8_t*)(self + 5) = 0;
*(uint32_t*)(self + 0x10) = 0;
uint8_t mode = *(uint8_t*)(other + 0x10);
if (mode == 4) {
  for (uint32_t i = 0; i < 4; i++) {
    uint8_t* obj = *(uint8_t**)(self + 0x14 + i * 4);
    if (obj != 0) {
      uint32_t* vt = *(uint32_t**)obj;
      ((void (*)(void*))vt[0x34 / 4])(obj);
    }
  }
  return;
}
if (mode == 3) {
  uint32_t* p30 = *(uint32_t**)(self + 0x30);
  uint32_t v0 = p30[0];
  uint32_t v1 = p30[1];
  uint32_t chk = (v1 - v0) + 0x0Bu;
  if (chk < 0x17u) {
    uint32_t tmp[3];
    tmp[0] = *(uint32_t*)(other + 0x38);
    tmp[1] = *(uint32_t*)(other + 0x3C);
    tmp[2] = *(uint32_t*)(other + 0x40);
    FUN_00590604(*(void**)(self + 0x30), (void*)tmp);
  }
}
for (uint32_t i = 0; i < 4; i++) {
  uint8_t* obj = *(uint8_t**)(self + 0x14 + i * 4);
  if (obj != 0) {
    uint32_t* vt = *(uint32_t**)obj;
    uint32_t a1v = *(uint32_t*)(self + 0x30);
    uint32_t a2v = *(uint32_t*)(self + 0x34);
    ((void (*)(void*, uint32_t, uint32_t))vt[0x14 / 4])(obj, a1v, a2v);
  }
}
}
