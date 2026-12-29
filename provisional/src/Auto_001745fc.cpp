// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint32_t g_A[8];
static uint32_t g_B[16];
extern "C" uint32_t Auto_001745fc(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001745fc");
extern "C" uint32_t Auto_001745fc(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
for (uint32_t i = 0; i < 8; ++i) {
 if (g_A[i] == 0) {
  g_A[i] = arg0;
  g_B[i] = arg1;
  g_B[i + 8] = arg2;
  return 1;
 }
}
return 0;
}
