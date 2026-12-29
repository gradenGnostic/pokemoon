// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
int32_t FUN_001e12d4(void*, void*);
void FUN_001e4fd0(void*, void*);
extern "C" int32_t Auto_001e5164(void* arg0, void* arg1, void* arg2, void* arg3, float arg4) __asm__("Auto_001e5164");
extern "C" int32_t Auto_001e5164(void* arg0, void* arg1, void* arg2, void* arg3, float arg4) {
void* r4 = arg0;
void* r5 = arg1;
void* r6 = arg2;
void* r7 = arg3;
float s16 = arg4;
void* r0 = FUN_00232050(r4);
void* r1 = *reinterpret_cast<void**>((uint8_t*)r4 + 0x6C);
r0 = *reinterpret_cast<void**>((uint8_t*)r0 + 0x10);
int32_t check = FUN_001e12d4(r0, r1);
if (check != 0) {
  void* obj = *reinterpret_cast<void**>((uint8_t*)r4 + 0x7C);
  void** vt = *reinterpret_cast<void***>(obj);
  void* ip = vt[3];
  return ((int32_t(*)(void*, void*, void*, void*, float))ip)(obj, r5, r6, r7, s16);
}
void* r0a = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001E51FC));
uint32_t stack[3];
stack[0] = (uint32_t)r0a;
void* r0b = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001E5200));
stack[1] = (uint32_t)r0b;
stack[2] = 0x73;
FUN_001e4fd0(r4, stack);
return 0;
}
