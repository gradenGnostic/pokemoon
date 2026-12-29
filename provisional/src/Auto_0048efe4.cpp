// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
bool sub_49a794(void*);
extern "C" bool Auto_0048efe4(void* arg0) __asm__("_ZNK3app4util7G2DUtil9IsDrawingEv");
extern "C" bool Auto_0048efe4(void* arg0) {
bool result = false;
void* base = *(void**)((uint8_t*)arg0 + 0x14);
if (base != 0) {
  uint32_t count = *(uint32_t*)((uint8_t*)arg0 + 0x18);
  uint32_t i = 0u;
  if (count > 0u) {
    do {
      void* entry = *(void**)((uint8_t*)base + (i << 3));
      if (entry != 0 && sub_49a794(entry)) { result = true; break; }
      ++i;
    } while (i < count);
  }
}
return result;
}
