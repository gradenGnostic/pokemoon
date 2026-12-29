// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* malloc(uint32_t);
extern "C" void* Auto_005559c0(void* arg0, uint32_t arg1) __asm__("Auto_005559c0");
extern "C" void* Auto_005559c0(void* arg0, uint32_t arg1) {
uint32_t size = (arg1 >= 0x20u) ? arg1 : 0x20u;
uint8_t* o = static_cast<uint8_t*>(arg0);
*reinterpret_cast<uintptr_t*>(o + 0) = 0;
*reinterpret_cast<uintptr_t*>(o + 4) = 0;
*reinterpret_cast<uintptr_t*>(o + 8) = 0;
void* p = malloc(size);
*reinterpret_cast<uintptr_t*>(o + 0) = reinterpret_cast<uintptr_t>(p);
uint32_t remaining = arg1;
void* cur = p;
if (remaining != 0) {
  do {
    if (cur != 0) {
      *static_cast<uint8_t*>(cur) = 0;
    }
    --remaining;
    cur = static_cast<uint8_t*>(cur) + 1;
  } while (remaining != 0);
}
*reinterpret_cast<uintptr_t*>(o + 4) = reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(p) + arg1);
*reinterpret_cast<uintptr_t*>(o + 8) = reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(p) + size);
return arg0;
}
