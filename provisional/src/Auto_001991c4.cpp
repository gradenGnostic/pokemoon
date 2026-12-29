// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t L_001992FC;
extern uint32_t L_00199300;
extern uint32_t L_00199304;
extern uint32_t G_00199308;
extern uint32_t G_0019930C;
extern uint32_t G_00199310;
void FUN_001794d4(void* arg0, const void* arg1);
void FUN_001823e0(void* arg0);
extern "C" uint32_t* Auto_001991c4(uint32_t* arg0, int16_t* arg1, uint32_t arg2) __asm__("Auto_001991c4");
extern "C" uint32_t* Auto_001991c4(uint32_t* arg0, int16_t* arg1, uint32_t arg2) {
uint8_t* s = (uint8_t*)arg0;
uint32_t tmp[2];
*(uint32_t*)(s + 0x00) = L_001992FC;
*(uint32_t*)(s + 0x04) = 0;
*(uint32_t*)(s + 0x08) = 0;
*(uint32_t*)(s + 0x38) = 0;
*(uint32_t*)(s + 0x3C) = 0;
*(uint32_t*)(s + 0x48) = L_00199300;
FUN_001794d4((void*)(s + 0x4C), (const void*)arg1);
*(uint32_t*)(s + 0x60) = L_00199300;
FUN_001794d4((void*)(s + 0x64), (const void*)(uintptr_t)L_00199304);
*(uint32_t*)(s + 0x68) = L_00199300;
FUN_001794d4((void*)(s + 0x6C), (const void*)(uintptr_t)L_00199304);
tmp[0] = 0;
tmp[1] = 0;
FUN_001823e0((void*)tmp);
*(uint32_t*)(s + 0x40) = 0;
*(uint32_t*)(s + 0x10) = 0;
*(uint32_t*)(s + 0x14) = 0;
*(uint32_t*)(s + 0x18) = 0;
*(uint32_t*)(s + 0x1C) = 0;
*(uint32_t*)(s + 0x20) = 0xFFFFFFFFu;
*(uint32_t*)(s + 0x24) = 0xFFFFFFFFu;
*(uint32_t*)(s + 0x28) = 0;
*(uint32_t*)(s + 0x2C) = 0;
*(uint32_t*)(s + 0x30) = 0;
*(uint32_t*)(s + 0x34) = 0;
*(uint32_t*)(s + 0x58) = 0;
*(uint32_t*)(s + 0x38) = tmp[0];
*(uint32_t*)(s + 0x3C) = tmp[1];
*(uint8_t*)(s + 0x50) = 0;
*(uint32_t*)(s + 0x44) = arg2;
*(uint16_t*)(s + 0x52) = 0;
*(uint32_t*)(s + 0x5C) = 0;
{
  uint32_t obj = G_00199308;
  uint32_t vtbl = *(uint32_t*)(uintptr_t)obj;
  ((void (*)(uint32_t))(*(uint32_t*)(uintptr_t)(vtbl + 8)))(obj);
}
{
  uint32_t list = G_0019930C;
  uint32_t v1 = *(uint32_t*)(uintptr_t)(list + 4);
  uint32_t v2 = *(uint32_t*)(uintptr_t)(list + 0x0C);
  if (v1 == v2) {
    *(uint32_t*)(uintptr_t)(list + 4) = (uint32_t)(uintptr_t)arg0;
    *(uint32_t*)(uintptr_t)(list + 8) = (uint32_t)(uintptr_t)arg0;
  } else {
    uint32_t tail = *(uint32_t*)(uintptr_t)(list + 8);
    *(uint32_t*)(uintptr_t)(tail + 4) = (uint32_t)(uintptr_t)arg0;
    *(uint32_t*)(s + 0x08) = tail;
    *(uint32_t*)(uintptr_t)(list + 8) = (uint32_t)(uintptr_t)arg0;
  }
  *(uint32_t*)(uintptr_t)(list + 0x10) = *(uint32_t*)(uintptr_t)(list + 0x10) + 1;
}
{
  uint32_t g = G_00199310;
  uint32_t counter = *(uint32_t*)(uintptr_t)(g + 0x6C);
  *(uint32_t*)(s + 0x54) = counter;
  *(uint32_t*)(uintptr_t)(g + 0x6C) = counter + 1;
}
{
  uint32_t obj = G_00199308;
  uint32_t vtbl = *(uint32_t*)(uintptr_t)obj;
  ((void (*)(uint32_t))(*(uint32_t*)(uintptr_t)(vtbl + 0x0C)))(obj);
}
return arg0;
}
