// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001082c4(void* arg0, uint32_t arg1);
int32_t FUN_00156250(uint32_t* arg0, uint32_t* arg1, uint32_t arg2);
extern uint8_t DAT_FLAG_A;
extern uint8_t DAT_FLAG_B;
extern uint8_t DAT_PTR_C[];
extern uint8_t DAT_TABLE_D[];
extern "C" void Auto_0013bec4(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_0013bec4");
extern "C" void Auto_0013bec4(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint8_t* arg3) {
if (DAT_FLAG_A == 0) {
  if (DAT_FLAG_B != 0) {
    FUN_001082c4(DAT_PTR_C, 0);
    DAT_FLAG_B = 0;
  }
}
uint8_t* tbl = DAT_TABLE_D;
*(uint32_t*)arg1 = (uint32_t)(uintptr_t)tbl;
if (FUN_00156250(arg0, arg1, arg2) != 0) {
  *(float*)(arg3 + 0x18) = (float)*(double*)(tbl + 0x00);
  *(float*)(arg3 + 0x1c) = (float)*(double*)(tbl + 0x08);
  *(float*)(arg3 + 0x20) = (float)*(double*)(tbl + 0x18);
  *(float*)(arg3 + 0x28) = (float)*(double*)(tbl + 0x20);
  *(float*)(arg3 + 0x2c) = (float)*(double*)(tbl + 0x28);
  *(float*)(arg3 + 0x30) = (float)*(double*)(tbl + 0x38);
  *(float*)(arg3 + 0x38) = (float)*(double*)(tbl + 0x40);
  *(float*)(arg3 + 0x3c) = (float)*(double*)(tbl + 0x48);
  *(float*)(arg3 + 0x40) = (float)*(double*)(tbl + 0x58);
  *(uint32_t*)arg3 = 1;
}
return;
}
