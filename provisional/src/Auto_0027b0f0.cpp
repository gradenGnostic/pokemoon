// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0027b0f0(uint8_t arg0, uint8_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t* arg4) __asm__("Auto_0027b0f0");
extern "C" void Auto_0027b0f0(uint8_t arg0, uint8_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t* arg4) {
((int32_t(*)(uint8_t,uint8_t*,uint32_t*,uint32_t*))(uintptr_t)0x00107D1C)(arg0,arg1,arg2,arg3);
uint8_t slot4 = 0;
uint32_t slot8 = 0;
uint32_t slotc = 0;
uint32_t slot10 = 0;
int32_t res = ((int32_t(*)(uint8_t,uint8_t*,uint32_t*,uint32_t*,uint32_t*))(uintptr_t)0x0027C600)(arg0,&slot4,&slot8,&slotc,&slot10);
if (res < 0) ((void(*)(int32_t,void*))(uintptr_t)0x00107A18)(res,(void*)(uintptr_t)0x0027B134);
((void(*)(int32_t))(uintptr_t)0x00107E14)(res);
if (arg1) *arg1 = slot4;
if (arg2) *arg2 = slot8;
if (arg3) *arg3 = slotc;
if (arg4) *arg4 = slot10;
}
