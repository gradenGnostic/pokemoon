// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0023590c(void* arg0, const void* arg1);
void* FUN_00190d9c(uint32_t arg0);
uint32_t FUN_00232050(void);
void FUN_002451cc(void* arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3, float arg4, float arg5, void* arg6);
extern uint32_t DAT_00245494;
extern uint32_t DAT_00245498;
extern "C" uint32_t* Auto_002453cc(uint32_t* arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3, double arg4) __asm__("Auto_002453cc");
extern "C" uint32_t* Auto_002453cc(uint32_t* arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3, double arg4) {
uint8_t* r5 = (uint8_t*)FUN_0023590c((void*)arg0, &arg4);
*(uint32_t*)r5 = DAT_00245494;
*(uint32_t*)(r5 + 0x128) = 0;
*(uint32_t*)(r5 + 0x12C) = 0;
*(uint32_t*)(r5 + 0x140) = 0;
*(uint32_t*)(r5 + 0x144) = 0;
void* obj = 0;
if ((arg3 & 0x40U) != 0) {
  uint8_t* a = (uint8_t*)FUN_00190d9c(0x28);
  if (a != 0) {
    *(uint32_t*)a = DAT_00245498;
    *(uint32_t*)(a + 4) = 0;
    *(uint32_t*)(a + 8) = 0;
    *(uint32_t*)(a + 0x0C) = 0;
    *(uint32_t*)(a + 0x10) = 0;
    *(uint32_t*)(a + 0x14) = 0;
    *(uint32_t*)(a + 0x18) = 0;
    *(uint32_t*)(a + 0x1C) = 0;
    *(uint32_t*)(a + 0x20) = FUN_00232050();
    obj = a;
  }
}
{
  const float* pf = (const float*)&arg4;
  FUN_002451cc(r5, arg1, arg2, arg3, pf[0], pf[1], obj);
}
return (uint32_t*)r5;
}
