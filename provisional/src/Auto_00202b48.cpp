// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002389c4(void*);
extern "C" void* FUN_00232050(void);
extern "C" void FUN_00242d9c(void*, uint32_t, uint32_t);
extern "C" uint32_t FUN_0024310c(void*, void*);
extern "C" void FUN_00242d80(void*, uint32_t);
extern "C" void FUN_0022e0b0(void*, int32_t);
extern "C" void FUN_001e8150(void*, uint32_t);
extern "C" uint32_t FUN_004843bc(void*, uint32_t);
extern "C" uint32_t FUN_001a0ecc(void*, void*, void*);
extern "C" void FUN_00238b34(void*);
extern uint32_t DAT_00202ca0;
extern uint32_t DAT_00202ca4;
extern "C" uint32_t Auto_00202b48(void* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00202b48");
extern "C" uint32_t Auto_00202b48(void* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) {
uint8_t stack[0x44];
FUN_002389c4(stack);
uintptr_t r0 = (uintptr_t)FUN_00232050();
if (r0 != 0) r0 = *(uintptr_t*)(r0 + 0xc);
void* r4 = (void*)(r0 + 0x50);
void* r1 = *(void**)r4;
void (*m0)(void*) = (void(*)(void*))*(void**)((uint8_t*)r1 + 8);
m0(r4);
uint16_t h = *(uint16_t*)((uint8_t*)arg0 + 0x20);
FUN_00242d9c(stack, h, 1);
uint32_t ok = FUN_0024310c(stack, arg1);
if (ok == 0) {
  void* r1b = *(void**)r4;
  void (*m1)(void*) = (void(*)(void*))*(void**)((uint8_t*)r1b + 0xc);
  m1(r4);
  FUN_00238b34(stack);
  return 0;
}
FUN_00242d80(stack, 2);
FUN_0022e0b0(stack, arg2);
if (arg1 != 0) FUN_001e8150(arg1, arg3);
*(uint32_t*)((uintptr_t)DAT_00202ca4 + 4) = DAT_00202ca0;
uint8_t b = *(uint8_t*)((uint8_t*)arg0 + 0x34);
if (b != 0) {
  uint32_t t = FUN_004843bc(arg0, 0x10);
  if (t != 0) {
    void* r1c = *(void**)r4;
    void (*m2)(void*) = (void(*)(void*))*(void**)((uint8_t*)r1c + 0xc);
    m2(r4);
    uint32_t res = FUN_001a0ecc(arg0, arg1, stack);
    FUN_00238b34(stack);
    return res;
  }
}
uint32_t res2 = FUN_001a0ecc(arg0, arg1, stack);
void* r1d = *(void**)r4;
void (*m3)(void*) = (void(*)(void*))*(void**)((uint8_t*)r1d + 0xc);
m3(r4);
FUN_00238b34(stack);
return res2;
}
