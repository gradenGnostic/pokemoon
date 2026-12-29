// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* FUN_00214278(uint32_t arg0);
extern uint8_t* FUN_001b0bc0(uint8_t* arg0, uint32_t arg1);
extern void FUN_002140fc(uint32_t arg0, uint8_t* arg1);
extern uint8_t* FUN_00190d98(int32_t arg0);
extern uint8_t* FUN_00190d9c(uint32_t arg0);
extern void FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern uint8_t* FUN_0030299c(uint8_t* arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t LIT_0050D8CC;
extern uint32_t LIT_0050D8D0;
extern uint32_t LIT_0050D8D4;
extern uint32_t LIT_0050D8D8;
extern uint32_t* PTR_0050D8DC;
extern uint32_t LIT_0050D8E0;
extern uint32_t LIT_0050D8E4;
extern uint32_t LIT_0050D8E8;
extern uint32_t LIT_0050D8EC;
extern "C" uint8_t* Auto_0050d798() __asm__("Auto_0050d798");
extern "C" uint8_t* Auto_0050d798() {
uint8_t* r0 = FUN_00214278(LIT_0050D8CC);
*(uint32_t*)r0 = LIT_0050D8D0;
r0 = FUN_001b0bc0(r0 + 0x0Cu, 1u);
*(uint32_t*)r0 = LIT_0050D8D4;
uint8_t* r0b = FUN_001b0bc0(r0 + 0x14u, 1u);
*(uint32_t*)r0b = LIT_0050D8D4;
uint8_t* r4 = r0b - 0x20;
*(uint32_t*)(r0b - 0x10) = *(uint32_t*)(r0b + 4);
*(r0b - 0x0C) = *(r0b + 8);
*(uint32_t*)(r0b - 8) = *(uint32_t*)(r0b + 0x0C);
*(r0b - 4) = *(r0b + 0x10);
*(uint32_t*)(r4 + 8) = 0u;
FUN_002140fc(LIT_0050D8D8, r4);
uint32_t r6 = *PTR_0050D8DC;
if (r6 > 1u) {
  if (r6 == 0xFFFFFFFFu) {
    uint8_t* p = FUN_00190d98(-12);
    if (p != 0) {
      uint8_t* p2 = p + 8;
      *(uint32_t*)(p2 - 8) = 0x14u;
      *(uint32_t*)(p2 - 4) = r6;
      FUN_00100050((void*)p2, (void*)(uintptr_t)LIT_0050D8E0, 0x14u, r6);
    }
  }
  uint32_t count = *PTR_0050D8DC;
  uint8_t* arr = FUN_00190d9c(count * 0x14u);
  *(uint8_t**)(r4 + 8) = arr;
  uint32_t i = 0u;
  uint32_t count2 = *PTR_0050D8DC;
  if (count2 != 0u) {
    do {
      uint8_t* ent = arr + i * 0x14u;
      if (ent != 0) {
        *(uint32_t*)ent = LIT_0050D8E4;
        *(uint32_t*)(ent + 4) = *(uint32_t*)(r4 + 0x24);
        *(ent + 8) = *(r4 + 0x28);
        *(uint32_t*)(ent + 0x0C) = *(uint32_t*)(r4 + 0x2C);
        *(ent + 0x10) = *(r4 + 0x30);
        *(uint32_t*)ent = LIT_0050D8D4;
      }
      i = i + 1u;
      count2 = *PTR_0050D8DC;
    } while (i < count2);
  }
}
return FUN_0030299c(r4, LIT_0050D8EC, LIT_0050D8E8);
}
