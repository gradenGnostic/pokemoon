// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g[];
extern "C" void FUN_002304f8(void*);
extern "C" int32_t FUN_002424a8(void*, uint32_t, uint32_t*, void*);
extern "C" void FUN_002305e0(void*, void*);
extern "C" void FUN_00230558(void*);
extern "C" void FUN_0024264c(void*, uint32_t, uint32_t*, void*);
extern "C" void FUN_00230428(void*, void*);
extern "C" void Auto_001d964c(void* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_001d964c");
extern "C" void Auto_001d964c(void* arg0, uint32_t arg1, uint32_t* arg2) {
void* g4 = *(void**)((uint8_t*)g + 4);
void* g8 = *(void**)((uint8_t*)g + 8);
if (!g4) {
  if (!g8) *(void**)((uint8_t*)g + 8) = *(void**)0x001D9730;
  g8 = *(void**)((uint8_t*)g + 8);
  (*(void(*)(void*, void*, uint32_t, uint32_t*))((uint8_t*)*(void**)g8 + 0x8))(arg0, g8, arg1, arg2);
  return;
}
uint8_t sp[0x34];
FUN_002304f8(sp);
int32_t rc = FUN_002424a8(g4, arg1, arg2, sp);
if (rc == 0) {
  void* g8b = *(void**)((uint8_t*)g + 8);
  (*(void(*)(void*, void*, uint32_t, uint32_t*))((uint8_t*)*(void**)g8b + 0x8))((uint8_t*)sp + 0x18, g8b, arg1, arg2);
  FUN_002305e0(sp, (uint8_t*)sp + 0x18);
  FUN_00230558((uint8_t*)sp + 0x18);
  FUN_0024264c(g4, arg1, arg2, sp);
}
FUN_00230428(arg0, sp);
FUN_00230558(sp);
}
