// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t FUN_0048e634(uint8_t* arg0);
extern uint8_t* FUN_00105500(uint32_t arg0, uint32_t arg1);
extern uint8_t* FUN_002fb0ec(uint8_t* arg0);
extern void FUN_002faba4(uint8_t* arg0, uint8_t* arg1, uint32_t arg2);
extern "C" uint32_t Auto_002ee9a4(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_002ee9a4");
extern "C" uint32_t Auto_002ee9a4(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint8_t* arg3) {
uint8_t* self = arg0;
if (*(uint8_t*)(self + 0x8C) != 0 || *(uint8_t*)(self + 0x8D) != 0) {
  return FUN_0035be88(0, 0, 0, 0);
}
*(uint8_t**)(self + 0x80) = arg1;
*(uint32_t*)(self + 0x84) = arg2;
*(uint8_t*)(self + 0x8D) = 1;
if (arg3 == 0) {
  *(uint8_t*)(self + 0x8E) = 1;
  uint8_t* obj = FUN_00105500(0x24, *(uint32_t*)(arg1 + 8));
  if (obj != 0) {
    obj = FUN_002fb0ec(obj);
  }
  *(uint8_t**)(self + 0x88) = obj;
  uint32_t vc = ((uint32_t (*)(uint8_t*))(*(void**)((uint8_t*)(*(void**)self) + 0x70)))(self);
  FUN_002faba4(*(uint8_t**)(self + 0x88), *(uint8_t**)(self + 0x80), vc);
} else {
  *(uint8_t**)(self + 0x88) = arg3;
  *(uint8_t*)(self + 0x8E) = 0;
  FUN_0048e634(arg3);
}
*(uint8_t*)(self + 0x8D) = 2;
((void (*)(uint8_t*))(*(void**)((uint8_t*)(*(void**)self) + 0x78)))(self);
uint8_t* p = *(uint8_t**)(self + 0x98);
p[0x44] = (uint8_t)((p[0x44] & 0xFE) | *(uint8_t*)(self + 0x9C));
*(uint8_t**)(self + 0x80) = 0;
*(uint8_t*)(self + 0x8D) = 3;
return 3;
}
