// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_svc0x32(uint32_t);
extern "C" uint32_t Auto_002665dc(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_002665dc");
extern "C" uint32_t Auto_002665dc(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4) {
uint32_t cmd[8]={0,0,0,0,0,0,0,0}; uint32_t* r4=cmd; r4[0]=0; r4[1]=arg2; r4[2]=(uint32_t)arg4; r4[3]=(uint32_t)arg2<<4|0xAu; r4[4]=arg1; r4[5]=((uint32_t)arg4<<4)|0xAu; r4[6]=arg3; uint32_t r0=*arg0; int32_t result=FUN_svc0x32(r0); if(result>=0) result=(int32_t)r4[1]; return (uint32_t)result;
}
