// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00357778(uint32_t arg0);
void FUN_004715e4(void* arg0, void* arg1, uint32_t arg2);
extern "C" bool Auto_00448f58(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00448f58");
extern "C" bool Auto_00448f58(uint8_t* arg0, uint8_t* arg1) {
if (*(uint8_t*)(arg0 + 0x248) == 0x54) {
  return false;
}
uint8_t buf[0x34];
void* ctx = FUN_00357778(0);
FUN_004715e4(buf, ctx, (uint32_t)*(uint8_t*)(arg0 + 0x248));
*arg1 = buf[1];
return true;
}
