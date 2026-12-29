// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_003f0bb8(uint8_t* arg0);
extern uint8_t* FUN_00105500(uint32_t arg0, uint32_t arg1);
extern uint8_t* FUN_003f467c(uint8_t* arg0, uint32_t arg1);
extern void* DAT_002D439C;
extern void FUN_003f0c08(uint8_t* arg0, uint8_t* arg1);
extern "C" void Auto_002d4310(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002d4310");
extern "C" void Auto_002d4310(uint8_t* arg0, uint8_t* arg1) {
uint8_t* self = arg0;
uint8_t* p2 = arg1;
uint8_t* r6 = *(uint8_t**)(self + 0x20);
uint32_t v = FUN_003f0bb8(r6);
uint8_t* obj = FUN_00105500(0x20, v);
uint8_t* r5;
if (obj == 0) {
  r5 = 0;
} else {
  r5 = obj;
  v = FUN_003f0bb8(r6);
  r5 = FUN_003f467c(r5, v);
  *(void**)r5 = DAT_002D439C;
  *(uint32_t*)(r5 + 0x18) = 0;
  *(uint32_t*)(r5 + 0x1C) = 0;
}
FUN_003f0c08(r6, r5);
*(uint8_t**)(r5 + 0x1C) = p2;
return;
}
