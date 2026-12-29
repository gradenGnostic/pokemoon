// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00245a60(void);
void FUN_00242d9c(void*, uint32_t, uint32_t);
uint32_t FUN_0024310c(void*, void*);
void FUN_00242d80(void*, uint32_t);
void FUN_002343fc(void*, void*, uint32_t);
void FUN_001f7ed4(void*, int32_t);
uint32_t FUN_004843bc(void*, uint32_t);
void* FUN_001a0ecc(void*, void*, void*);
void FUN_00238b34(void*);
extern "C" void* Auto_0021d84c(void* arg0, void* arg1, void* arg2, int32_t arg3) __asm__("Auto_0021d84c");
extern "C" void* Auto_0021d84c(void* arg0, void* arg1, void* arg2, int32_t arg3) {
uint8_t sp[0x44];
FUN_002389c4(sp);
void* r4 = (uint8_t*)FUN_00245a60() + 0x50;
((void (*)(void*))*(void**)((uint8_t*)*(void**)r4 + 8))(r4);
uint8_t* r6 = sp;
FUN_00242d9c(r6, *(uint16_t*)((uint8_t*)arg0 + 0x20), 1);
if (FUN_0024310c(r6, arg1) == 0) {
  ((void (*)(void*))*(void**)((uint8_t*)*(void**)r4 + 12))(r4);
  FUN_00238b34(sp);
  return 0;
}
FUN_00242d80(r6, 15);
FUN_002343fc(r6, arg2, 4);
FUN_001f7ed4(r6, arg3);
*(uintptr_t*)(*(uintptr_t*)0x0021D998u + 0x38u) = *(uintptr_t*)0x0021D994u;
if (*(uint8_t*)((uint8_t*)arg0 + 0x34) != 0 && FUN_004843bc(arg0, 16) != 0) {
  ((void (*)(void*))*(void**)((uint8_t*)*(void**)r4 + 12))(r4);
  void* result = FUN_001a0ecc(arg0, arg1, sp);
  FUN_00238b34(sp);
  return result;
}
{
  void* result = FUN_001a0ecc(arg0, arg1, sp);
  ((void (*)(void*))*(void**)((uint8_t*)*(void**)r4 + 12))(r4);
  FUN_00238b34(sp);
  return result;
}
}
