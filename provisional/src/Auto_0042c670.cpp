// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0042c670(void* arg0) __asm__("Auto_0042c670");
extern "C" void Auto_0042c670(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t r8 = 0;
*(uint32_t*)(self + 0x1018) = 0;
do {
  uint32_t r7 = 0;
  *(uint32_t*)(self + 0x1018) = 0;
  uint8_t* obj = *(uint8_t**)(self + 0x14);
  typedef uint32_t (*get_t)(void*, uint32_t);
  typedef uint32_t (*count_t)(void*);
  void** vt = *(void***)obj;
  uint32_t count = ((count_t)vt[5])(obj);
  if (count != 0) {
    while (r7 < count) {
      uint32_t item = ((get_t)vt[0])(obj, r7);
      if (item == r8) {
        uint32_t r6 = 1;
        for (uint32_t r4 = 0; r4 < 0x10; r4++) {
          uint8_t* entry = self + r4 * 8 + 0x101C;
          uint32_t f1c = *(uint32_t*)(entry + 0);
          uint32_t f20 = *(uint32_t*)(entry + 4);
          if (f1c == 0) {
            if ((f20 & 1) == 0) { continue; }
            if (f20 == 0) { continue; }
          }
          uint8_t* target = self + ((int32_t)f20 >> 1);
          typedef uint32_t (*cb_t)(void*, uint32_t);
          cb_t fp;
          if (f20 & 1) {
            uint8_t* vt2 = *(uint8_t**)target;
            *(void**)&fp = *(void**)(vt2 + f1c);
          } else {
            *(uintptr_t*)&fp = (uintptr_t)f1c;
          }
          uint32_t res = fp(target, r7);
          r6 = ((res & r6) != 0) ? 1u : 0u;
        }
        if (r6 != 0) {
          uint32_t idx = *(uint32_t*)(self + 0x1018);
          *(uint32_t*)(self + 0x18 + idx * 4) = r7;
          *(uint32_t*)(self + 0x1018) = idx + 1;
        }
      }
      r7++;
      obj = *(uint8_t**)(self + 0x14);
      vt = *(void***)obj;
      count = ((count_t)vt[5])(obj);
    }
  }
  r8++;
} while (r8 < 0x324);
}
