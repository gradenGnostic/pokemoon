// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00238d5c(void);
extern void FUN_0017b020(void* arg0);
extern int32_t FUN_0018af20(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3);
extern "C" int32_t Auto_001cd104(void* arg0, void* arg1) __asm__("Auto_001cd104");
extern "C" int32_t Auto_001cd104(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj = (uint8_t*)arg1;
uint32_t v;
uint8_t* r6;
uint8_t* p;
uint32_t (*fn_u32)(void*);
void (*fn_v_v)(void*, uint32_t);
v = *(uint32_t*)(self + 0x30);
v = ((v & 0x000000FFU) << 24) | ((v & 0x0000FF00U) << 8) | ((v & 0x00FF0000U) >> 8) | ((v & 0xFF000000U) >> 24);
if (v == 0) return 0;
{
  uint8_t* vt = *(uint8_t**)obj;
  fn_v_v = *(void (**)(void*, uint32_t))(vt + 0x40);
  fn_v_v(obj, (uint32_t)0xFFFFFFFFU);
  fn_u32 = *(uint32_t (**)(void*))(vt + 0x38);
  fn_u32(obj);
}
p = (uint8_t*)(uintptr_t)FUN_00238d5c();
if (p != 0) p = *(uint8_t**)(p + 0x90);
{
  uint8_t* vt2 = *(uint8_t**)p;
  uint32_t (*fn2)(void*) = *(uint32_t (**)(void*))(vt2 + 0x28);
  r6 = (uint8_t*)(uintptr_t)fn2(p);
}
p = obj + 8;
if (*(uint8_t*)(p + 0x64) == 0) FUN_0017b020(p);
return FUN_0018af20((void*)(*(uint8_t**)(r6 + 0x0C) + 0x78), *(uint32_t*)(p + 4), (void*)(self + 0x28), 1);
}
