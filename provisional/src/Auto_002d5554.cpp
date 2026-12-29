// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003f0bb8(void* arg0);
void* FUN_00105500(uint32_t arg0, uint32_t arg1);
void* FUN_003f467c(void* arg0, uint32_t arg1);
extern uint32_t PTR_DAT_002d55c4;
void FUN_003f0c08(void* arg0, void* arg1);
extern "C" void* Auto_002d5554(void* arg0, uint32_t arg1) __asm__("Auto_002d5554");
extern "C" void* Auto_002d5554(void* arg0, uint32_t arg1) {
void* obj = (void*)0;
void* r6 = *(void**)((uint8_t*)arg0 + 0x20);
uint32_t v = FUN_003f0bb8(r6);
obj = FUN_00105500(0x30u, v);
if (obj != (void*)0) {
  uint32_t v2 = FUN_003f0bb8(r6);
  obj = FUN_003f467c(obj, v2);
  *(uint32_t*)((uint8_t*)obj + 0x28) = 0;
  *(uint32_t*)obj = PTR_DAT_002d55c4;
}
FUN_003f0c08(r6, obj);
*(uint8_t*)((uint8_t*)obj + 0x2c) = (uint8_t)arg1;
return obj;
}
