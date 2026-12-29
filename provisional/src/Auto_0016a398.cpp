// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00475488(void*);
void FUN_0016ac74(void*, uint32_t, uint32_t);
extern uint32_t DAT_0016A3EC;
extern "C" uint32_t* Auto_0016a398(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0016a398");
extern "C" uint32_t* Auto_0016a398(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* self = arg0;
(void)arg1;
(void)arg2;
(void)arg3;
*self = DAT_0016A3EC;
uint32_t a = self[2];
uint32_t b = self[3];
if (a | b) {
  void* p = FUN_00475488(self);
  FUN_0016ac74(&p, a, b);
  self[2] = 0;
  self[3] = 0;
}
self[1] = 0;
return self;
}
