// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00474534(const uint8_t* arg0) __asm__("_ZNK10Regulation10GetVersionEv");
extern "C" uint32_t Auto_00474534(const uint8_t* arg0) {
const uint8_t* ptr = *(const uint8_t* const*)(arg0 + 0x10);
if (ptr != 0) {
  return (uint32_t)*ptr;
}
return 0;
}
