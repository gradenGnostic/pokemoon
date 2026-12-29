// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00475488(void*);
void FUN_0016ac74(void*, uint32_t, uint32_t);
void FUN_0030181c(void*);
extern uint32_t DAT_0016A394;
extern "C" void Auto_0016a33c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0016a33c");
extern "C" void Auto_0016a33c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* self = arg0;
(void)arg1;
(void)arg2;
(void)arg3;
*self = DAT_0016A394;
uint32_t a = self[3];
uint32_t b = self[2];
if (b | a) {
  void* p = FUN_00475488(self);
  FUN_0016ac74(&p, b, a);
  self[2] = 0;
  self[3] = 0;
}
self[1] = 0;
FUN_0030181c(self);
}
