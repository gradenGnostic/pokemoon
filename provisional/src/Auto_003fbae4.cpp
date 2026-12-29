// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00590604(void* arg0, void* arg1);
extern "C" void Auto_003fbae4(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_003fbae4");
extern "C" void Auto_003fbae4(uint8_t* arg0, uint8_t* arg1) {
*(uint8_t*)(arg0 + 5) = 0;
*(uint32_t*)(arg0 + 0x10) = 0;
uint8_t kind = *(uint8_t*)(arg1 + 0x10);
if (kind == 4) {
  for (int32_t i = 0; i < 4; i++) {
    void* obj = *(void**)(arg0 + 0x14 + i * 4);
    if (obj != 0) {
      (*(void (**)(void*))((uint8_t*)(*(void**)obj) + 0x34))(obj);
    }
  }
  return;
}
if (kind == 3) {
  uint8_t* p = *(uint8_t**)(arg0 + 0x30);
  uint32_t first = *(uint32_t*)p;
  uint32_t second = *(uint32_t*)(p + 4);
  if ((uint32_t)(second - first + 0xb) < 0x17) {
    uint32_t tmp[3];
    tmp[0] = *(uint32_t*)(arg1 + 0x38);
    tmp[1] = *(uint32_t*)(arg1 + 0x3c);
    tmp[2] = *(uint32_t*)(arg1 + 0x40);
    FUN_00590604((void*)p, (void*)tmp);
  }
}
for (int32_t i = 0; i < 4; i++) {
  void* obj = *(void**)(arg0 + 0x14 + i * 4);
  if (obj != 0) {
    (*(void (**)(void*, void*))((uint8_t*)(*(void**)obj) + 0x20))(obj, *(void**)(arg0 + 0x30));
  }
}
}
