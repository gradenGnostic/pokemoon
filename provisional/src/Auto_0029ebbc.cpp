// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0029ebbc(void* arg0, void* arg1) __asm__("Auto_0029ebbc");
extern "C" void Auto_0029ebbc(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* other = (uint8_t*)arg1;
if (*(uint8_t*)(self + 0x14) == 0) return;
uint16_t count = *(uint16_t*)(self + 0x20);
if (count == 0) return;
uint8_t* base = *(uint8_t**)(self + 0x1c);
for (int32_t i = 0; i < (int32_t)count; i++) {
  uint8_t* entry = base + ((uintptr_t)i * 8);
  void* key = *(void**)entry;
  if (key != arg1) continue;
  void (*fn48)(void*, void*, uint32_t) = *(void (**)(void*, void*, uint32_t))((*(uint8_t**)self) + 0x48);
  fn48(arg0, arg1, *(uint32_t*)(entry + 4));
  uint32_t (*getCount)(void*) = *(uint32_t (**)(void*))((*(uint8_t**)other) + 0x24);
  uint32_t n = getCount(arg1);
  for (uint32_t j = 0; j < n; j++) {
    void* (*getItem)(void*, uint32_t) = *(void* (**)(void*, uint32_t))((*(uint8_t**)other) + 0x28);
    void* item = getItem(arg1, j);
    if (item != 0) {
      void (*fn1c)(void*, void*) = *(void (**)(void*, void*))((*(uint8_t**)self) + 0x1c);
      fn1c(arg0, item);
    }
  }
  return;
}
}
