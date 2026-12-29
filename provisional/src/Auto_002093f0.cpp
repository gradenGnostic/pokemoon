// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00232050(void);
void FUN_00242d9c(void*, uint16_t, uint32_t);
uint32_t FUN_0024310c(void*, void*);
void FUN_00242d80(void*, uint32_t);
void FUN_005444ec(void*, int32_t);
void FUN_001e8150(void*, uint32_t);
uint32_t FUN_004843bc(void*, uint32_t);
uint32_t FUN_001a0ecc(void*, void*, void*);
void FUN_00238b34(void*);
extern "C" uint32_t Auto_002093f0(void* arg0, void* arg1, int32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_002093f0");
extern "C" uint32_t Auto_002093f0(void* arg0, void* arg1, int32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t local[0x40];
FUN_002389c4(local);
void* r0 = FUN_00232050();
if (r0 != 0) r0 = *(void**)((uint8_t*)r0 + 0xc);
void* r4 = (void*)((uint8_t*)r0 + 0x50);
((void(*)(void*))*(void**)((uint8_t*)*(void**)r4 + 8))(r4);
void* r7 = local;
FUN_00242d9c(r7, *(uint16_t*)((uint8_t*)arg0 + 0x20), 1);
uint32_t ok = FUN_0024310c(r7, arg1);
if (!ok) {
  ((void(*)(void*))*(void**)((uint8_t*)*(void**)r4 + 0xc))(r4);
  FUN_00238b34(r7);
  return 0;
}
FUN_00242d80(r7, 0x1b);
FUN_005444ec(r7, arg2);
if (arg1 != 0) {
  FUN_001e8150(arg1, arg3);
  FUN_001e8150(arg1, arg4);
}
void* gptr = *(void**)(uintptr_t)0x0020955C;
*(uint32_t*)((uint8_t*)gptr + 0x68) = *(uint32_t*)(uintptr_t)0x00209558;
uint8_t flag = *(uint8_t*)((uint8_t*)arg0 + 0x34);
if (flag != 0) {
  uint32_t chk = FUN_004843bc(arg0, 0x10);
  if (chk != 0) {
    ((void(*)(void*))*(void**)((uint8_t*)*(void**)r4 + 0xc))(r4);
    uint32_t res = FUN_001a0ecc(arg0, arg1, r7);
    FUN_00238b34(r7);
    return res;
  }
}
uint32_t res = FUN_001a0ecc(arg0, arg1, r7);
((void(*)(void*))*(void**)((uint8_t*)*(void**)r4 + 0xc))(r4);
FUN_00238b34(r7);
return res;
}
