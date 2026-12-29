// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00148b68(void);
int32_t FUN_0013d224(void* arg0, void* arg1);
int32_t FUN_0013c860(void* arg0, void* arg1);
void FUN_00140938(uint32_t arg0);
extern uint8_t DAT_R7_BASE[];
extern uint8_t DAT_R5_BASE[];
extern "C" uint32_t Auto_0013a5f4(uint32_t* arg0) __asm__("Auto_0013a5f4");
extern "C" uint32_t Auto_0013a5f4(uint32_t* arg0) {
uint8_t* r7 = DAT_R7_BASE;
uint8_t* r5b = DAT_R5_BASE;
FUN_00148b68();
arg0[0] = 0;
if (FUN_0013d224(r7 + 0x60, r7 + 0x50) != 0) {
  if (*(int32_t*)(r7 + 0x50) > 0x28) {
    FUN_00148b68();
    uint32_t v = *(uint32_t*)(r5b + 4);
    if (v != 0) { FUN_00140938(v); *(uint32_t*)(r5b + 4) = 0; }
    arg0[0] = *(uint32_t*)(r7 + 0x50);
    return 0;
  }
  if (FUN_0013c860(r7 + 0x60, r7 + 0x7c) != 0) {
    return 1;
  }
  FUN_00148b68();
  uint32_t v = *(uint32_t*)(r5b + 4);
  if (v != 0) { FUN_00140938(v); *(uint32_t*)(r5b + 4) = 0; }
  return 0;
}
FUN_00148b68();
uint32_t v = *(uint32_t*)(r5b + 4);
if (v != 0) { FUN_00140938(v); *(uint32_t*)(r5b + 4) = 0; }
return 0;
}
