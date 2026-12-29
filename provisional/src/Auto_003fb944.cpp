// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00483fb0(void*);
extern void FUN_003fadcc(void*, void*);
extern "C" void Auto_003fb944(void* arg0, void* arg1) __asm__("Auto_003fb944");
extern "C" void Auto_003fb944(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p = (uint8_t*)arg1;
uint32_t tmp[3];
*(uint8_t*)(self + 5) = 0;
*(uint32_t*)(self + 0x10) = 0;
if (*(uint8_t*)(p + 0x10) == 4) {
  for (uint32_t i = 0; i < 4; i++) {
    uint8_t* obj = *(uint8_t**)(self + 0x14 + (uintptr_t)i * 4);
    if (obj != 0) {
      uint8_t* vt = *(uint8_t**)obj;
      (*(void (**)(void*))(vt + 0x34))(obj);
    }
  }
  return;
}
tmp[0] = *(uint32_t*)(p + 0x38);
tmp[1] = *(uint32_t*)(p + 0x3C);
tmp[2] = *(uint32_t*)(p + 0x40);
if (FUN_00483fb0(tmp) == 0) {
  FUN_003fadcc(self, tmp);
  return;
}
for (uint32_t i = 0; i < 4; i++) {
  uint8_t* obj = *(uint8_t**)(self + 0x14 + (uintptr_t)i * 4);
  if (obj != 0) {
    uint8_t* vt = *(uint8_t**)obj;
    (*(void (**)(void*, int32_t, uint32_t))(vt + 0x24))(obj, (int32_t)*(int8_t*)(self + 0x3C), *(uint32_t*)(self + 0x40));
  }
}
}
