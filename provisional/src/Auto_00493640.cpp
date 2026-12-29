// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_004936cc(void*, int32_t);
extern "C" uint32_t Auto_00493640(int32_t arg0, uint32_t arg1, int32_t arg2, uint8_t arg3) __asm__("Auto_00493640");
extern "C" uint32_t Auto_00493640(int32_t arg0, uint32_t arg1, int32_t arg2, uint8_t arg3) {
uint8_t* p = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0));
uint8_t count = p[8];
uint32_t result = 0;
uint32_t i = 0;
if (count > 0) {
  while (true) {
    uint32_t* base = *reinterpret_cast<uint32_t**>(p + 4);
    uint32_t elem = base[i];
    uint16_t val = *reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>(elem) + 4);
    if (val == arg1) {
      FUN_004936cc(reinterpret_cast<void*>(static_cast<uintptr_t>(elem)), arg2);
      result = 1;
      break;
    }
    ++i;
    if (!(count > i)) break;
  }
}
return result;
}
