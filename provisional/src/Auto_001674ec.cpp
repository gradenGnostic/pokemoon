// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0016b794(uint32_t, uint32_t);
uint32_t FUN_0016b134(uint32_t*, void*);
extern const uint32_t DAT_00167558;
extern "C" uint32_t Auto_001674ec(uint32_t arg0, uint32_t arg1) __asm__("Auto_001674ec");
extern "C" uint32_t Auto_001674ec(uint32_t arg0, uint32_t arg1) {
uint8_t buf[16];
buf[0] = 1;
buf[1] = 0;
*reinterpret_cast<uint16_t*>(buf + 2) = 0;
*reinterpret_cast<uint32_t*>(buf + 4) = arg0;
*reinterpret_cast<uint32_t*>(buf + 8) = arg1;
uint32_t t = FUN_0016b794(arg0, arg1);
*reinterpret_cast<uint32_t*>(buf + 12) = t;
uint32_t r = FUN_0016b134(reinterpret_cast<uint32_t*>(buf + 12), buf);
uint32_t field = (r & 0x3fc00) >> 10;
if (field == 0x11) {
  uint32_t low = r & 0x3ff;
  if (low >= 0xdc && low <= 0xe5) {
    r = DAT_00167558;
  }
}
if ((int32_t)r < 0) return r;
return 0;
}
