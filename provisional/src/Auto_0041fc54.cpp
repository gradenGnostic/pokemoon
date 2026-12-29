// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_003f0bb8(void* arg0);
extern void* FUN_00105500(uint32_t arg0, void* arg1);
extern void* FUN_003f467c(void* arg0, void* arg1);
extern void FUN_003f0c08(void* arg0, void* arg1);
extern uint32_t DAT_0041fcc4;
extern "C" void Auto_0041fc54(void* arg0, uint8_t* arg1) __asm__("Auto_0041fc54");
extern "C" void Auto_0041fc54(void* arg0, uint8_t* arg1) {
void* r6 = *(void**)((uint8_t*)arg0 + 0x20);
void* tmp = FUN_003f0bb8(r6);
void* r4 = FUN_00105500(0x1C, tmp);
if (r4 == 0) {
  r4 = 0;
} else {
  tmp = FUN_003f0bb8(r6);
  r4 = FUN_003f467c(r4, tmp);
  ((uint8_t*)r4)[0x18] = 0;
  *(uint32_t*)r4 = DAT_0041fcc4;
}
FUN_003f0c08(r6, r4);
((uint8_t*)r4)[0x18] = *arg1;
}
