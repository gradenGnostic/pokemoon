// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0017cdf4(uint32_t*, uint32_t*, int32_t, uint32_t);
void* FUN_0023345c(void*, void*);
void* FUN_00233514(void*, uint32_t*);
extern uint32_t DAT_00220f20;
extern uint32_t DAT_00220f24;
extern uint32_t DAT_00220f28;
extern uint32_t DAT_00220f2c;
extern uint32_t DAT_00220f30;
extern "C" void* Auto_00220e48(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3, uint32_t* arg4, float arg5, uint8_t arg6) __asm__("Auto_00220e48");
extern "C" void* Auto_00220e48(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3, uint32_t* arg4, float arg5, uint8_t arg6) {
uint32_t local0 = *arg1;
float localFloat = *(float*)arg3;
void* base = FUN_0017cdf4(arg0, &local0, arg2, local0);
uint8_t* p = (uint8_t*)base;
*(uint32_t*)p = DAT_00220f20;
p += 0x20;
void* p2 = FUN_0023345c(p, &localFloat);
p = (uint8_t*)p2;
*(uint32_t*)p = DAT_00220f24;
p += 0x10;
void* p3 = FUN_00233514(p, arg4);
uint8_t* r4 = (uint8_t*)p3;
*(uint32_t*)r4 = DAT_00220f28;
uint8_t* r0 = r4 + 0x10;
*(uint32_t*)r0 = DAT_00220f2c;
*(uint8_t*)(r0 + 4) = *(uint8_t*)((uint8_t*)arg4 + 0x14);
if (!*(uint8_t*)(r4 + 0x0C)) {
  uint32_t* r5 = *(uint32_t**)(r4 + 0x04);
  *(uint8_t*)(r4 + 0x0C) = 1;
  if (r5 != 0) {
    uint8_t* g = (uint8_t*)(uintptr_t)DAT_00220f30;
    uint32_t* vtbl = *(uint32_t**)g;
    ((void(*)(void*))(uintptr_t)vtbl[2])((void*)g);
    uint16_t* cnt = (uint16_t*)((uint8_t*)r5 + 0x16);
    (*cnt)++;
    ((void(*)(void*))(uintptr_t)vtbl[3])((void*)g);
  }
}
*(float*)(r4 + 0x18) = arg5;
*(uint8_t*)(r4 + 0x1C) = arg6;
return (void*)(r4 - 0x30);
}
