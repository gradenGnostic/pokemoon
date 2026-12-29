// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_002D3C4C[];
extern void FUN_002e7dec(void* arg0);
extern void FUN_002e7818(void* arg0);
extern void FUN_0030181c(void* arg0);
extern void FUN_00358090(void* arg0);
extern void FUN_003bfe20(void* arg0);
extern void* FUN_002e806c(void* arg0);
extern "C" void Auto_002d3b84(void* arg0) __asm__("Auto_002d3b84");
extern "C" void Auto_002d3b84(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint8_t**)self = DAT_002D3C4C;
*(uint8_t**)(self + 0x80) = DAT_002D3C4C + 0x60;
FUN_002e7dec(self);
FUN_002e7818(self);
int32_t count = *(int32_t*)(self + 0x354);
int32_t i = 0;
if (count > 0) {
  do {
    uint8_t* entry = *(uint8_t**)(self + 0x14c + (uintptr_t)i * 4u);
    uint8_t* obj = *(uint8_t**)(entry + 4);
    if (obj != 0) {
      void (*fn4)(void*) = *(void(**)(void*))(*(uint8_t**)obj + 4);
      fn4(obj);
      *(uint32_t*)(*(uint8_t**)(self + 0x14c + (uintptr_t)i * 4u) + 4) = 0u;
    }
    i++;
    count = *(int32_t*)(self + 0x354);
  } while (i < count);
}
for (uint32_t j = 0; j < 0x80u; j++) {
  uint8_t* slotPtr = self + 0x14c + (uintptr_t)j * 4u;
  void* p = *(void**)slotPtr;
  if (p != 0) {
    FUN_0030181c(p);
    *(uint32_t*)slotPtr = 0u;
  }
}
FUN_00358090(*(void**)(self + 0xc0));
FUN_003bfe20(*(void**)(self + 0xbc));
FUN_0030181c(FUN_002e806c(self));
}
