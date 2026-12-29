// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t fn_0x00105558(uint8_t*);
extern "C" void Auto_00104b78(uint32_t arg0, uint32_t arg1) __asm__("Auto_00104b78");
extern "C" void Auto_00104b78(uint32_t arg0, uint32_t arg1) {
static int32_t g_00104b7c = 0;
if (g_00104b7c == 0) {
  int32_t local = 0;
  int32_t r0 = fn_0x00105558((uint8_t*)&local);
  if ((r0 & (int32_t)0x80000000) == 0) {
    g_00104b7c = local;
  }
}
}
