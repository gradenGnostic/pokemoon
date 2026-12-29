// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t fn_0x2e75c4(void*, void*);
void fn_0x287f60(void*, void*);
extern "C" void Auto_002e7614(void* arg0) __asm__("_ZN3app2ui6UIView16RemoveAllSubViewEv");
extern "C" void Auto_002e7614(void* arg0) {
void* self = arg0;
uint32_t initial = *(uint32_t*)((uint8_t*)self + 0x44);
if (initial == 0) return;
void* zero = 0;
uint32_t r7 = 0;
while (r7 < initial) {
  void* r0 = *(void**)((uint8_t*)self + 0x4c);
  void* r4 = *(void**)((uint8_t*)r0 - 4);
  void* r5 = *(void**)((uint8_t*)r4 + 0x40);
  if (r5 != 0) {
    int32_t ok = fn_0x2e75c4(r5, r4);
    if (ok != 0) {
      fn_0x287f60((uint8_t*)r5 + 0x44, (uint8_t*)r4 + 0x38);
      reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)*(void**)r5 + 0x2c))(r5);
      reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)*(void**)r4 + 0x30))(r4);
      *(void**)((uint8_t*)r4 + 0x40) = zero;
    }
  }
  if (*(uint32_t*)((uint8_t*)self + 0x44) == 0) break;
  ++r7;
  if (!(initial > r7)) break;
}
}
