// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00107374(uint32_t);
void* FUN_00105500(uint32_t, uint32_t);
void* G_001047DC;
uint32_t G_001047DC_CONST;
extern "C" void Auto_001047dc(uint32_t arg0, int32_t arg1) __asm__("Auto_001047dc");
extern "C" void Auto_001047dc(uint32_t arg0, int32_t arg1) {
if (G_001047DC == 0) {
 uint32_t r0 = FUN_00107374(1);
 void* p = FUN_00105500(8, r0);
 if (p != 0) {
  *(uint32_t*)((uint8_t*)p + 4) = 0;
  *(uint32_t*)p = G_001047DC_CONST;
 }
 G_001047DC = p;
}
}
