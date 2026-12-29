// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050();
void FUN_002389c4(void*);
void FUN_00242d9c(void*, uint32_t, int32_t);
int32_t FUN_0024310c(void*, void*);
void FUN_00242d80(void*, uint32_t);
void FUN_002343fc(void*, void*, uint32_t);
void FUN_001e8150(void*, uint32_t);
int32_t FUN_004843bc(void*, uint32_t);
void* FUN_001a0ecc(void*, void*, void*);
void FUN_00238b34(void*);
extern "C" uint32_t Auto_001ff0dc(void* arg0, void* arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_001ff0dc");
extern "C" uint32_t Auto_001ff0dc(void* arg0, void* arg1, uint32_t* arg2, uint32_t arg3) {
uint8_t stk[0x44];
void* sp = stk;
FUN_002389c4(sp);
void* p = FUN_00232050();
void* r4;
if (p) r4 = (void*)((uintptr_t)*(void**)((uint8_t*)p + 0xC) + 0x50);
else r4 = (void*)0x50;
void** vtable = (void**) *(void**)r4;
((void (*)(void*))vtable[2])(r4);
FUN_00242d9c(sp, *(uint16_t*)((uint8_t*)arg0 + 0x20), 1);
int32_t ok = FUN_0024310c(sp, arg1);
if (!ok) {
  ((void (*)(void*))vtable[3])(r4);
  FUN_00238b34(sp);
  return 0;
}
FUN_00242d80(sp, 0x22);
FUN_002343fc(sp, arg2, 8);
if (arg1) FUN_001e8150(arg1, arg3);
*(uint32_t*)((uintptr_t)*(uint32_t*)(uintptr_t)0x001FF23C + 0x84) = *(uint32_t*)(uintptr_t)0x001FF238;
if (*(uint8_t*)((uint8_t*)arg0 + 0x34) && FUN_004843bc(arg0, 0x10)) {
  ((void (*)(void*))vtable[3])(r4);
  void* res = FUN_001a0ecc(arg0, arg1, sp);
  FUN_00238b34(sp);
  return (uint32_t)(uintptr_t)res;
}
void* res = FUN_001a0ecc(arg0, arg1, sp);
((void (*)(void*))vtable[3])(r4);
FUN_00238b34(sp);
return (uint32_t)(uintptr_t)res;
}
