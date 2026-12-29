// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t LAB_004265e0[];
void* FUN_003f0bb8(void* arg0);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_003f467c(void* arg0, void* arg1);
void FUN_002fe954(void* arg0, uint32_t arg1);
void* FUN_004490b0(void* arg0);
void FUN_003f0c08(void* arg0, void* arg1);
void* FUN_004490e8(void* arg0, uint32_t arg1);
extern "C" void* Auto_00426554(void* arg0, uint32_t arg1) __asm__("Auto_00426554");
extern "C" void* Auto_00426554(void* arg0, uint32_t arg1) {
void* r6 = *(void**)((uint8_t*)arg0 + 0x20);
void* r4 = 0;
void* t = FUN_003f0bb8(r6);
void* mem = FUN_00105500(0x270, t);
if (mem != 0) {
  void* t2 = FUN_003f0bb8(r6);
  uint8_t* obj = (uint8_t*)FUN_003f467c(mem, t2);
  uint8_t* r0;
  *(uint8_t**)obj = LAB_004265e0;
  FUN_002fe954(obj + 0x18, 0x250);
  r0 = (uint8_t*)FUN_004490b0(obj + 0x18);
  r4 = r0 - 0x18;
  *(uint32_t*)(r0 + 0x250) = 0;
} else {
  r4 = 0;
}
FUN_003f0c08(r6, r4);
return FUN_004490e8((uint8_t*)r4 + 0x18, arg1);
}
