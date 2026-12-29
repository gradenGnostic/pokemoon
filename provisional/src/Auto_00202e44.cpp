// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00202e44(uint8_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00202e44");
extern "C" void* Auto_00202e44(uint8_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) {
uint8_t* r5 = arg0;
uint32_t* r8 = arg1;
int32_t r7 = arg2;
uint32_t sb = arg3;
uint8_t local[0x44];
reinterpret_cast<void(*)(uint8_t*)>((uintptr_t)0x2389c4)(local);
void* mgr = reinterpret_cast<void*(*)()>((uintptr_t)0x232050)();
uint32_t base = mgr ? *(uint32_t*)((uint8_t*)mgr + 0xc) : 0;
uint8_t* r4 = (uint8_t*)(uintptr_t)(base + 0x50);
void** vt = *(void***)r4;
reinterpret_cast<void(*)(void*)>((uintptr_t)vt[2])(r4);
uint8_t* r6 = local;
uint32_t h = *(uint16_t*)(r5 + 0x20);
reinterpret_cast<void(*)(uint8_t*,uint32_t,uint32_t)>((uintptr_t)0x242d9c)(r6, h, 1);
void* r0 = reinterpret_cast<void*(*)(uint8_t*,uint32_t*)>((uintptr_t)0x24310c)(r6, r8);
if (!r0) {
  void** vt2 = *(void***)r4;
  reinterpret_cast<void(*)(void*)>((uintptr_t)vt2[3])(r4);
  reinterpret_cast<void(*)(uint8_t*)>((uintptr_t)0x238b34)(local);
  return (void*)0;
}
reinterpret_cast<void(*)(uint8_t*,uint32_t)>((uintptr_t)0x242d80)(r6, 0xa);
reinterpret_cast<void(*)(uint8_t*,int32_t)>((uintptr_t)0x22e410)(r6, r7);
if (r8) reinterpret_cast<void(*)(uint32_t*,uint32_t)>((uintptr_t)0x1e8150)(r8, sb);
*(uint32_t*)(*(uint32_t*)(uintptr_t)0x00202FA0 + 0x24) = *(uint32_t*)(uintptr_t)0x00202F9C;
if (r5[0x34] && reinterpret_cast<uint32_t(*)(uint8_t*,uint32_t)>((uintptr_t)0x4843bc)(r5, 0x10)) {
  void** vt3 = *(void***)r4;
  reinterpret_cast<void(*)(void*)>((uintptr_t)vt3[3])(r4);
  void* res = reinterpret_cast<void*(*)(uint8_t*,uint32_t*,uint8_t*)>((uintptr_t)0x1a0ecc)(r5, r8, local);
  reinterpret_cast<void(*)(uint8_t*)>((uintptr_t)0x238b34)(local);
  return res;
}
void* res = reinterpret_cast<void*(*)(uint8_t*,uint32_t*,uint8_t*)>((uintptr_t)0x1a0ecc)(r5, r8, local);
void** vt4 = *(void***)r4;
reinterpret_cast<void(*)(void*)>((uintptr_t)vt4[3])(r4);
reinterpret_cast<void(*)(uint8_t*)>((uintptr_t)0x238b34)(local);
return res;
}
