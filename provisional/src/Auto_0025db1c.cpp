// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t SVC_0x24(uint32_t, int32_t, int32_t);
extern "C" int32_t SVC_0x19(uint32_t);
extern "C" void FUN_00107750(int32_t, int32_t);
extern "C" void Auto_0025db1c(uint8_t* arg0) __asm__("Auto_0025db1c");
extern "C" void Auto_0025db1c(uint8_t* arg0) {
uint8_t* r5 = arg0 + 0x1300;
if (r5[0x1c]) {
  uint32_t r0 = *reinterpret_cast<uint32_t*>(arg0);
  int32_t r2 = -1;
  int32_t r3 = -1;
  int32_t ret = SVC_0x24(r0, r2, r3);
  if (ret < 0) {
    FUN_00107750(ret, 1);
  }
  r0 = *reinterpret_cast<uint32_t*>(arg0);
  ret = SVC_0x19(r0);
  if (ret < 0) {
    FUN_00107750(ret, 1);
  }
  uint8_t count = r5[0x1d];
  uint8_t newcount = static_cast<uint8_t>(count + 1);
  uintptr_t off = *reinterpret_cast<uintptr_t*>(static_cast<uintptr_t>(0x0025db70));
  *reinterpret_cast<uint8_t*>(arg0 + off) = newcount;
}
}
