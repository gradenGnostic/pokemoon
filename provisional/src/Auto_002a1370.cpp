// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002a1370(void* arg0, int8_t* arg1) __asm__("Auto_002a1370");
extern "C" void* Auto_002a1370(void* arg0, int8_t* arg1) {
void* self = arg0;
int8_t* needle = arg1;
void** vt = *reinterpret_cast<void***>(self);
uint32_t count = reinterpret_cast<uint32_t(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vt + 0x24))(self);
uint32_t i = 0;
while (i < count) {
  void* item = reinterpret_cast<void*(*)(void*, uint32_t)>(*reinterpret_cast<void**>((uint8_t*)vt + 0x28))(self, i);
  if (item != 0) {
    int8_t* a = reinterpret_cast<int8_t*>((uint8_t*)item + 0x80);
    int32_t j = 0;
    for (; j < 28; ++j) {
      if (a[j] != needle[j]) break;
      if (a[j] == 0) return item;
    }
    if (j == 28) return item;
  }
  ++i;
}
void* node = *reinterpret_cast<void**>((uint8_t*)self + 0x14);
void* sentinel = (uint8_t*)self + 0x14;
while (node != sentinel) {
  void* item = *reinterpret_cast<void**>((uint8_t*)node - 4);
  void* fn = *reinterpret_cast<void**>((uint8_t*)item + 0x50);
  void* slot = (uint8_t*)node - 4;
  void* ret = reinterpret_cast<void*(*)(void*, int8_t*)>(fn)(slot, needle);
  if (ret != 0) return ret;
  node = *reinterpret_cast<void**>(node);
}
return 0;
}
