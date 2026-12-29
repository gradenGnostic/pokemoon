// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001c9dbc(void* arg0);
extern uint32_t DAT_002541dc;
void* FUN_0017a570(uint32_t arg0);
void* FUN_001e8b88(void* arg0);
void FUN_0017d6f0(void* arg0, const void* arg1);
extern uint8_t DAT_002541e0;
extern uint8_t DAT_002541f4;
void FUN_0017d840(void* arg0, uint32_t arg1);
void* FUN_001e85a4(void);
void FUN_00479040(void* arg0, void* arg1);
void FUN_001c9c48(void* arg0, void* arg1);
void FUN_00236f84(void* arg0);
extern "C" void* Auto_00254138(void* arg0) __asm__("Auto_00254138");
extern "C" void* Auto_00254138(void* arg0) {
uint8_t buf[8];
uint8_t *self = (uint8_t*)FUN_001c9dbc(arg0);
*(uint32_t*)self = DAT_002541dc;
*(self + 4) = 1;
void *p = FUN_0017a570(4);
if (p != (void*)0) {
  p = FUN_001e8b88(p);
}
*(void**)(self + 0x68) = p;
FUN_0017d6f0(self + 8, &DAT_002541e0);
FUN_0017d6f0(self + 0x28, &DAT_002541f4);
FUN_0017d840(self + 0x28, 0);
void *q = FUN_001e85a4();
if (q != (void*)0) {
  FUN_00479040(buf, (uint8_t*)q + 0xC);
  FUN_001c9c48(self, buf);
  FUN_00236f84(buf);
}
return self;
}
