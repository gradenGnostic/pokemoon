// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00245a60(void);
void FUN_00242d9c(void*, uint32_t, uint32_t);
int32_t FUN_0024310c(void*, void*);
void FUN_00242d80(void*, uint32_t);
void FUN_002343fc(void*, void*, uint32_t);
void FUN_0017944c(void*, void*);
uint32_t FUN_001a0ecc(void*, void*, void*);
void FUN_00238b34(void*);
uint32_t FUN_004843bc(void*, uint32_t);
extern "C" uint32_t Auto_0021a6ec(void* arg0, int32_t* arg1, uint32_t* arg2, uint8_t* arg3, uint32_t* arg4) __asm__("Auto_0021a6ec");
extern "C" uint32_t Auto_0021a6ec(void* arg0, int32_t* arg1, uint32_t* arg2, uint8_t* arg3, uint32_t* arg4) {
uint8_t _local[0x40];
void* r6 = _local;
FUN_002389c4(r6);
void* r4 = (void*)((uint8_t*)FUN_00245a60() + 0x50);
FUN_00242d9c(r6, (uint32_t)*(const uint16_t*)((uint8_t*)arg0 + 0x20), 1u);
int32_t _r = FUN_0024310c(r6, arg1);
if (_r == 0) {
  void* vt = *(void**)((uint8_t*)r4);
  void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vt + 8);
  fn(r4);
  FUN_00238b34(r6);
  return 0u;
}
FUN_00242d80(r6, 4u);
FUN_002343fc(r6, arg2, 4u);
FUN_0017944c(r6, arg3);
FUN_002343fc(r6, arg4, 4u);
*(uint32_t*)((uint8_t*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x0021A84C + 0xC) = *(const uint32_t*)(uintptr_t)0x0021A848;
if (*(const uint8_t*)((uint8_t*)arg0 + 0x34) != 0u && FUN_004843bc(arg0, 0x10u) != 0u) {
  void* vt = *(void**)((uint8_t*)r4);
  void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vt + 8);
  fn(r4);
  uint32_t _res = FUN_001a0ecc(arg0, arg1, r6);
  FUN_00238b34(r6);
  return _res;
}
uint32_t _res = FUN_001a0ecc(arg0, arg1, r6);
void* vt2 = *(void**)((uint8_t*)r4);
void (*fn2)(void*) = *(void (**)(void*))((uint8_t*)vt2 + 8);
fn2(r4);
FUN_00238b34(r6);
return _res;
}
