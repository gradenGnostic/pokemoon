// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002a72c0(void* arg0, const uint8_t* arg1, int32_t arg2) __asm__("Auto_002a72c0");
extern "C" void* Auto_002a72c0(void* arg0, const uint8_t* arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
void* cur = *(void**)(self + 0xD4);
if (cur != 0) {
  const int8_t* a = (const int8_t*)*(void**)((uint8_t*)cur + 0x80);
  const int8_t* b = (const int8_t*)arg1;
  int32_t i = 0;
  while (1) {
    int8_t ca = a[i];
    int8_t cb = b[i];
    if (ca != cb) break;
    if (ca == 0) return cur;
    i++;
    if (i >= 0x1C) return cur;
  }
}
{
  uint8_t count = *(uint8_t*)(self + 0xCD);
  if ((int32_t)count > 0) {
    uint8_t* arr = (uint8_t*)*(void**)(self + 0xD0);
    for (int32_t idx = 0; idx < (int32_t)count; idx++) {
      void* entry = *(void**)(arr + 4 + idx * 8);
      const int8_t* a = (const int8_t*)*(void**)((uint8_t*)entry + 0x80);
      const int8_t* b = (const int8_t*)arg1;
      int32_t i = 0;
      bool match = false;
      while (1) {
        int8_t cb = b[i];
        int8_t ca = a[i];
        if (ca != cb) { match = false; break; }
        if (ca == 0) { match = true; break; }
        i++;
        if (i >= 0x1C) { match = true; break; }
      }
      if (match) return entry;
    }
  }
}
if (arg2 != 0) {
  uint8_t* head = self + 0x14;
  uint8_t* node = (uint8_t*)*(void**)(head);
  while (node != head) {
    uint8_t* obj = node - 4;
    uint32_t (*fn)(void*, const uint8_t*, int32_t) = *(uint32_t (**)(void*, const uint8_t*, int32_t))(*(uint8_t**)obj + 0x30);
    if (fn(obj, arg1, arg2) != 0) return obj;
    node = (uint8_t*)*(void**)node;
  }
}
return 0;
}
