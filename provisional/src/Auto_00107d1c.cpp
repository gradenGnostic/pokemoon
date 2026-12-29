// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x00000024(void*, int32_t, int32_t, int32_t);
void FUN_00107750(void);
void FUN_00106124(void);
extern "C" void Auto_00107d1c() __asm__("Auto_00107d1c");
extern "C" void Auto_00107d1c() {
uint32_t* g = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x00107D4C));
uint32_t r0 = *g;
if (r0 != 0) {
  int32_t r1;
  int32_t r2 = -1;
  int32_t r3 = -1;
  int32_t svc_result = svc_0x00000024(reinterpret_cast<void*>(r0), r1, r2, r3);
  if (svc_result < 0) {
    FUN_00107750();
  }
}
FUN_00106124();
}
