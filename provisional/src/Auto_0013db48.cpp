// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001082c4(void* arg0, uint32_t arg1);
void FUN_00140938(uint32_t arg0);
extern uint8_t DAT_FLAG_A;
extern uint8_t DAT_FLAG_B;
extern uint8_t DAT_PTR_C[];
extern "C" uint32_t Auto_0013db48(uint8_t* arg0) __asm__("Auto_0013db48");
extern "C" uint32_t Auto_0013db48(uint8_t* arg0) {
if (DAT_FLAG_A == 0) {
  if (DAT_FLAG_B != 0) {
    FUN_001082c4(DAT_PTR_C, 0);
    DAT_FLAG_B = 0;
  }
}
if (*(uint32_t*)(arg0 + 0x5c) != 0) {
  *(uint32_t*)(arg0 + 0x5c) = 0;
}
if (*(uint32_t*)(arg0 + 0x48) != 0) {
  *(uint32_t*)(arg0 + 0x48) = 0;
}
if (*(uint32_t*)(arg0 + 0x74) != 0) {
  FUN_00140938(*(uint32_t*)(arg0 + 0x74));
  *(uint32_t*)(arg0 + 0x74) = 0;
}
if (*(uint32_t*)(arg0 + 0x4c) != 0) {
  FUN_00140938(*(uint32_t*)(arg0 + 0x4c));
  *(uint32_t*)(arg0 + 0x4c) = 0;
}
if (*(uint32_t*)(arg0 + 0x68) != 0) {
  FUN_00140938(*(uint32_t*)(arg0 + 0x68));
  *(uint32_t*)(arg0 + 0x68) = 0;
}
if (*(uint32_t*)(arg0 + 0x78) != 0) {
  int32_t i = 0;
  int32_t count = *(int32_t*)(arg0 + 0x70);
  while (i < count) {
    uint32_t off = 8 + (uint32_t)i * 12;
    uint32_t table = *(uint32_t*)(arg0 + 0x78);
    uint32_t entry = *(uint32_t*)(uintptr_t)(table + off);
    if (entry != 0) {
      FUN_00140938(entry);
      *(uint32_t*)(uintptr_t)(*(uint32_t*)(arg0 + 0x78) + off) = 0;
    }
    i++;
    count = *(int32_t*)(arg0 + 0x70);
  }
  FUN_00140938(*(uint32_t*)(arg0 + 0x78));
  *(uint32_t*)(arg0 + 0x78) = 0;
}
return 1;
}
