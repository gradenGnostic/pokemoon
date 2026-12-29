// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002c6028(void*, uint32_t, uint32_t);
extern "C" void Auto_002c3ec4(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002c3ec4");
extern "C" void Auto_002c3ec4(void* arg0, uint32_t arg1, uint32_t arg2) {
void* r0 = arg0;
if (r0 != 0) {
  r0 = FUN_002c6028(r0, arg2, arg1);
}
*(uint8_t*)((uint8_t*)r0 + 0x44) = 1;
}
