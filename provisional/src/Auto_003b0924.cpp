// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00582FD4(void* arg0);
void FUN_00582F38(void* arg0);
uint32_t FUN_003B04C4(void);
void FUN_003B4CAC(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_003B0A1C(void* arg0, uint32_t arg1);
extern uint32_t DAT_003B09C8;
extern uint32_t DAT_003B09CC;
extern "C" uint32_t Auto_003b0924(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003b0924");
extern "C" uint32_t Auto_003b0924(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* r4 = (uint8_t*)arg0;
uint8_t b = *(uint8_t*)(r4 + 4);
if (b != 0) return b;
uint8_t* r5 = r4 + 0x98;
uint32_t v = DAT_003B09C8;
*(uint32_t*)(r4 + 0xA4) = v;
if (*(uint32_t*)(r4 + 0xA0) < v) { FUN_00582FD4(r5); }
FUN_00582F38(r5);
if (arg1 != 0) {
  uint32_t t = FUN_003B04C4();
  FUN_003B4CAC(r4 + 8, t, 0x1F4, 0);
  FUN_003B0A1C(arg0, 0);
}
if (arg2 != 0) {
  uint32_t t = FUN_003B04C4();
  FUN_003B4CAC(r4 + 0x50, t, DAT_003B09CC, 1);
  FUN_003B0A1C(arg0, 1);
}
*(uint8_t*)(r4 + 4) = 1;
return 1;
}
