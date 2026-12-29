// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t size, void* ctx);
void FUN_002FE954(void* dst, uint32_t size);
void FUN_00341ACC(void* a, void* b);
extern uint32_t g_0057E014;
extern "C" void* Auto_0057df18(void* arg0, void* arg1, const uint8_t* arg2, void* arg3, int32_t arg4) __asm__("Auto_0057df18");
extern "C" void* Auto_0057df18(void* arg0, void* arg1, const uint8_t* arg2, void* arg3, int32_t arg4) {
(void)arg0;
uint8_t* obj = (uint8_t*)FUN_00105500(0x50u, arg3);
if (obj != 0) {
  FUN_002FE954(obj, 0x50u);
  *(uint32_t*)(obj + 4) = 0;
  *(uint32_t*)(obj + 8) = 0;
  *(uint32_t*)(obj + 0xC) = 0;
  *(uint32_t*)(obj + 0x10) = 0;
  *(uint32_t*)(obj + 0x14) = 0xFFFFFFFFu;
  *(uint32_t*)(obj + 0x18) = 0xFFFFFFFFu;
  *(uint8_t*)(obj + 0x1C) = 0xFFu;
  *(uint8_t*)(obj + 0x1D) = 0x10u;
  *(uint32_t*)(obj + 0x20) = 0;
  *(uint32_t*)(obj + 0x24) = 0;
  *(uint32_t*)(obj + 0x28) = 0;
  *(uint32_t*)(obj + 0x2C) = 4u;
  *(uint32_t*)(obj + 0x30) = 0;
  *(uint32_t*)(obj + 0x34) = 0;
  *(uint8_t*)(obj + 0x38) = 0;
  *(uint32_t*)(obj + 0x3C) = 0;
  *(uint32_t*)(obj + 0x40) = 0;
  *(uint32_t*)(obj + 0x44) = 0;
  *(uint32_t*)(obj + 0x48) = 0;
  *(uint8_t*)(obj + 0x4C) = 0;
  *(uint32_t*)obj = g_0057E014;
}
*(uint8_t*)(obj + 0x4C) = 1;
for (int i = 0; i < 32; i++) *(obj + 0x10 + i) = *(arg2 + i);
for (int i = 0; i < 28; i++) *(obj + 0x30 + i) = *(arg2 + 0x20 + i);
*(uint32_t*)(obj + 0xC) = (uint32_t)((uint32_t)*(uint8_t*)(arg2 + 0xD) + (uint32_t)arg4);
FUN_00341ACC(arg1, obj);
return obj;
}
