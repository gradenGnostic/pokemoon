// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00543010(void*);
void* FUN_00190a78(void*, uint32_t, uint32_t);
void FUN_001ad118(void*, void*);
int32_t FUN_00588d30(void*);
void FUN_001b9e24(void*, void*);
void FUN_00230010(void*, uint32_t);
void FUN_002300ac(void*);
extern uint8_t g_001eaddc;
extern void* g_001eade0;
extern uint8_t g_001eade4[];
extern uint8_t g_001eade8[];
extern uint8_t g_001eadec[];
extern const uint8_t g_001eadf0[];
extern "C" void Auto_001ead0c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001ead0c");
extern "C" void Auto_001ead0c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if (*(uint8_t*)((uint8_t*)arg0 + 0x7c) == 0u) {
  uint32_t r0 = 0u;
  if (g_001eaddc != 0u) {
    r0 = (uint32_t)FUN_00543010(g_001eade0);
  }
  void* o2 = FUN_00190a78(g_001eade4, 4u, r0);
  void* o3 = *(void**)((uint8_t*)o2 + 0x1c);
  FUN_001ad118(o3, arg0);
  *(uint8_t*)((uint8_t*)arg0 + 0x7c) = 1u;
}
uint8_t* r5 = (uint8_t*)arg0 + 0x6c;
uintptr_t o = 0u;
if (FUN_00588d30(r5) != 0) {
  o = (uintptr_t)*(void**)(r5 + 4);
}
uint16_t flags = *(uint16_t*)(o + 0x30u);
if ((flags & 1u) == 0u) {
  uintptr_t base = (uintptr_t)g_001eade8;
  uint32_t r3 = *(uint32_t*)(base + 0x188u);
  uint32_t r2 = *(uint32_t*)(base + 0x18cu);
  uint32_t sp[4];
  sp[0] = (uint32_t)(uintptr_t)g_001eadec;
  sp[1] = r3;
  sp[2] = r2;
  sp[3] = (uint32_t)(uintptr_t)g_001eadf0;
  FUN_001b9e24(arg0, sp);
  FUN_00230010(arg0, 0x64u);
  return;
}
FUN_002300ac(arg0);
}
