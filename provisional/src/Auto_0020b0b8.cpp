// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001e82e4(uint32_t, uint32_t);
void FUN_0023110c(void*, void*);
void FUN_00100050(void*, void*, uint32_t, uint32_t);
void FUN_00100f1c(void*, void*, uint32_t, uint32_t);
extern uint8_t DAT_0020b12c[96];
extern uint8_t DAT_0020b130[96];
extern "C" void Auto_0020b0b8(void* arg0, int32_t arg1) __asm__("Auto_0020b0b8");
extern "C" void Auto_0020b0b8(void* arg0, int32_t arg1) {
void* _f = FUN_001e82e4((uint32_t)arg1, 0);
if (_f != 0) {
  FUN_0023110c(arg0, _f);
  return;
}
uint8_t _local[0x60];
FUN_00100050(_local, DAT_0020b12c, 0x60, 1);
FUN_0023110c(arg0, _local);
FUN_00100f1c(_local, DAT_0020b130, 0x60, 1);
}
