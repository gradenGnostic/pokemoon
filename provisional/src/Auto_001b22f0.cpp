// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001b23dc;
extern uint32_t DAT_001b23e0;
extern uint32_t DAT_001b23e4;
extern uint32_t DAT_001b23e8;
int32_t FUN_001ea5a8(void*);
void FUN_001824ac(void*, uint32_t, uint32_t, uint32_t);
extern "C" uint8_t* Auto_001b22f0(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001b22f0");
extern "C" uint8_t* Auto_001b22f0(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* obj = arg0;
*(uint32_t*)obj = DAT_001b23dc;
uint32_t* gA = (uint32_t*)DAT_001b23e0;
((void(*)(void*))(((void**)gA[0])[2]))((void*)gA);
uint32_t* gB = (uint32_t*)DAT_001b23e4;
int ok = 0;
if (arg2 != 0) {
  uint32_t* range = (uint32_t*)*(uint32_t*)((uint8_t*)gB + 0x48);
  uint32_t base = range[0];
  uint32_t end = range[1];
  uint32_t count = (end - base) >> 2;
  if (arg2 < count) {
    uint32_t val = *(uint32_t*)(base + arg2 * 4);
    if (val != 0 && FUN_001ea5a8((void*)val)) {
      ok = 1;
    } else if (val == 0) {
      FUN_001824ac((void*)DAT_001b23e8, 0x9e, 0xE0000008, 0);
    } else {
      FUN_001824ac((void*)DAT_001b23e8, 0xA5, 0xE0000003, 0);
    }
  } else {
    FUN_001824ac((void*)DAT_001b23e8, 0xA5, 0xE0000003, 0);
  }
} else {
  if (FUN_001ea5a8((void*)((uint8_t*)gB + 4))) ok = 1;
}
if (ok) {
  *(uint32_t*)(obj + 4) = arg2;
  *(uint32_t*)(obj + 8) = arg1;
  *(uint32_t*)(obj + 12) = 0;
  obj[0x10] = 1;
}
((void(*)(void*))(((void**)gA[0])[3]))((void*)gA);
return obj;
}
