// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_003f0bb8(void* arg0);
extern void* FUN_00105500(uint32_t arg0, void* arg1);
extern void* FUN_00421a70(void* arg0, void* arg1);
extern void FUN_003f0c08(void* arg0, void* arg1);
extern uint32_t DAT_0041fb38;
extern "C" void Auto_0041fab0(void* arg0, uint32_t* arg1) __asm__("Auto_0041fab0");
extern "C" void Auto_0041fab0(void* arg0, uint32_t* arg1) {
void* r7 = *(void**)((uint8_t*)arg0 + 0x20);
void* tmp = FUN_003f0bb8(r7);
void* r4 = FUN_00105500(0x2C, tmp);
if (r4 == 0) {
  r4 = 0;
} else {
  tmp = FUN_003f0bb8(r7);
  r4 = FUN_00421a70(r4, tmp);
  *(uint32_t*)((uint8_t*)r4 + 0x20) = 0;
  *(uint32_t*)r4 = DAT_0041fb38;
  *(uint32_t*)((uint8_t*)r4 + 0x18) = DAT_0041fb38 + 0x28;
  *(uint32_t*)((uint8_t*)r4 + 0x24) = 0;
  *(uint32_t*)((uint8_t*)r4 + 0x28) = 0;
}
FUN_003f0c08(r7, r4);
*(uint32_t*)((uint8_t*)r4 + 0x20) = *arg1;
*(uint32_t*)((uint8_t*)r4 + 0x24) = 0;
}
