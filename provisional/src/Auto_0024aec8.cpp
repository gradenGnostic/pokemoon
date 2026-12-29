// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int FUN_0x0024aec8_method1(void*, uint32_t*, uint32_t*);
int FUN_0x0024aec8_method2(void*, uint32_t*, uint32_t*, uint32_t*);
extern "C" uint32_t Auto_0024aec8(void* arg0, uint32_t* arg1, uint32_t* arg2, void* arg3) __asm__("Auto_0024aec8");
extern "C" uint32_t Auto_0024aec8(void* arg0, uint32_t* arg1, uint32_t* arg2, void* arg3) {
while (true) {
  uint32_t A = *arg2;
  uint32_t B = 0;
  uint32_t C = 0;
  int ret = FUN_0x0024aec8_method1(arg0, &C, &A);
  if (ret == 1) { *arg1 = *arg2; return 0; }
  if (ret != 0) return (uint32_t)ret;
  uint32_t D = C;
  uint32_t A2 = *arg2;
  int ret2 = FUN_0x0024aec8_method2(arg0, &B, &A2, &D);
  if (ret2 == 0 || ret2 == 1) { *arg2 = B; continue; }
  return (uint32_t)ret2;
}
}
