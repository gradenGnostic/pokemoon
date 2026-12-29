// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00543010(uint32_t);
void* FUN_0023345c(void*, void*);
uint32_t FUN_00588d30(void*);
void FUN_00233580(void*);
extern uint8_t DAT_0023e66c;
extern uint8_t DAT_0023e670;
extern uint8_t DAT_0023e674;
extern uint8_t DAT_0023e678;
extern uint8_t DAT_0023e67c;
extern "C" int32_t Auto_0023e574(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0023e574");
extern "C" int32_t Auto_0023e574(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* pBool = &DAT_0023e66c;
uint8_t* base0 = &DAT_0023e670;
uint8_t* base1 = &DAT_0023e674;
uint8_t* base2 = &DAT_0023e678;
int32_t cached;
if (*pBool) {
  int32_t idx = FUN_00543010(*(uint32_t*)base1);
  if (idx != 0) {
    uint32_t table = *(uint32_t*)(base0 + 8);
    int32_t elem = *(int32_t*)(table + (uint32_t)idx * 4);
    if (elem != 0) return elem;
  } else {
    cached = *(int32_t*)(base0 + 0xc);
    if (cached != 0) return cached;
  }
} else {
  cached = *(int32_t*)(base0 + 0xc);
  if (cached != 0) return cached;
}
uint8_t stk[0x1c];
int32_t idx2 = 0;
uint8_t* slotPtr = base2 + 0xc;
if (*pBool) {
  idx2 = FUN_00543010(*(uint32_t*)base1);
  if (idx2 != 0) {
    uint32_t table = *(uint32_t*)(base2 + 8);
    slotPtr = (uint8_t*)(table + (uint32_t)idx2 * 4);
  }
}
uint32_t val = *(uint32_t*)slotPtr;
*(uint32_t*)(stk + 4) = val;
void* obj = FUN_0023345c(stk + 8, stk + 4);
*(void**)obj = &DAT_0023e67c;
uint32_t r = FUN_00588d30(stk + 8);
int32_t newPtr = 0;
if (r != 0) newPtr = *(int32_t*)(stk + 0xc);
if (*pBool) {
  int32_t idx3 = FUN_00543010(*(uint32_t*)base1);
  if (idx3 != 0) {
    uint32_t table = *(uint32_t*)(base0 + 8);
    *(int32_t*)(table + (uint32_t)idx3 * 4) = newPtr;
  } else {
    *(int32_t*)(base0 + 0xc) = newPtr;
  }
} else {
  *(int32_t*)(base0 + 0xc) = newPtr;
}
FUN_00233580(stk + 8);
return newPtr;
}
