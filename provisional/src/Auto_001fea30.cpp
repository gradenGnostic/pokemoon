// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00232050();
void FUN_00242d9c(void*, uint16_t, uint32_t);
uint32_t FUN_0024310c(void*, void*);
void FUN_00242d80(void*, uint32_t);
void FUN_00230f84(void*, int32_t);
void FUN_001e8150(void*, uint32_t);
uint32_t FUN_004843bc(void*, uint32_t);
void FUN_00238b34(void*);
uint32_t FUN_001a0ecc(void*, void*, void*);
extern "C" uint32_t Auto_001fea30(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_001fea30");
extern "C" uint32_t Auto_001fea30(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) {
uint8_t stack[0x44];
FUN_002389c4(stack);
void* t = FUN_00232050();
void* r4;
if (t != 0) {
  r4 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(t) + 0xc)) + 0x50);
} else {
  r4 = reinterpret_cast<void*>(0x50);
}
reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(r4)) + 8))(r4);
FUN_00242d9c(stack, *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x20), 1);
uint32_t cond = FUN_0024310c(stack, arg1);
if (cond == 0) {
  reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(r4)) + 0xc))(r4);
  FUN_00238b34(stack);
  return 0;
}
FUN_00242d80(stack, 0x31);
FUN_00230f84(stack, arg2);
if (arg1 != 0) {
  FUN_001e8150(arg1, arg3);
}
*reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(0x001feb8c) + 0xc0) = *reinterpret_cast<uint32_t*>(0x001feb88);
if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x34) != 0 && FUN_004843bc(arg0, 0x10) != 0) {
  reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(r4)) + 0xc))(r4);
  uint32_t result = FUN_001a0ecc(arg0, arg1, stack);
  FUN_00238b34(stack);
  return result;
}
uint32_t result2 = FUN_001a0ecc(arg0, arg1, stack);
reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(r4)) + 0xc))(r4);
FUN_00238b34(stack);
return result2;
}
