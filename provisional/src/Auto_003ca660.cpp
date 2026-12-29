// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003ca704;
extern uint32_t DAT_003ca708;
int32_t FUN_00483f50(uint8_t*, const void*);
void FUN_003ded8c(void*);
void FUN_003de8c8(void*, uint32_t);
void FUN_00357688(void);
extern "C" void Auto_003ca660(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_003ca660");
extern "C" void Auto_003ca660(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) {
uint32_t local_c;
uint32_t local_10;
uint8_t local_0[12];
local_c = DAT_003ca704;
if (FUN_00483f50(arg1, &local_c) != 0) {
  *(uint32_t*)(arg0 + 0x14) = 2;
  return;
}
local_10 = DAT_003ca708;
if (FUN_00483f50(arg1, &local_10) != 0) {
  *(uint32_t*)(arg0 + 0x14) = 2;
  return;
}
FUN_003ded8c(local_0);
FUN_003de8c8(local_0, arg2);
FUN_00357688();
return;
}
