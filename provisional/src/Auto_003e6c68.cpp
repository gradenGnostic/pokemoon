// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003e6d2c;
extern void FUN_00279e20(uint32_t);
extern void FUN_00279f98(uint32_t, uint32_t);
extern void FUN_00279f1c(uint32_t, uint32_t);
extern uint32_t FUN_003e5f44(void*);
extern void FUN_001048b4(void);
extern void FUN_004a3220(void);
extern void FUN_003adae0(void);
extern "C" void Auto_003e6c68() __asm__("Auto_003e6c68");
extern "C" void Auto_003e6c68() {
FUN_00279e20(1);
FUN_00279f98(0, 0);
FUN_00279f1c(0, 0);
void* r4 = DAT_003e6d2c;
void* r0 = *(void**)((uint8_t*)r4 + 4);
if (FUN_003e5f44(r0)) {
  FUN_001048b4();
  FUN_004a3220();
  FUN_003adae0();
}
}
