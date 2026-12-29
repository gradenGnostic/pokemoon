// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_svc0x32(uint32_t);
extern "C" int32_t Auto_002688dc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, int32_t arg5, uint32_t* arg6) __asm__("Auto_002688dc");
extern "C" int32_t Auto_002688dc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, int32_t arg5, uint32_t* arg6) {
uint32_t cmd[8]={0,0,0,0,0,0,0,0}; uint32_t* r4=cmd; r4[0]=0; r4[1]=arg1; r4[2]=(uint32_t)arg3; r4[3]=(uint32_t)arg5; r4[4]=0xC00u|((uint32_t)arg3<<14)|2u; r4[5]=arg2; r4[6]=0xCu|((uint32_t)arg5<<4); r4[7]=arg4; uint32_t r0=*arg0; int32_t result=FUN_svc0x32(r0); if(result<0) return result; *arg6=r4[2]; return (int32_t)r4[1];
}
