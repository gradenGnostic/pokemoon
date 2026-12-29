// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_svc0x32(uint32_t);
extern "C" int32_t Auto_002669dc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint16_t* arg4, uint16_t arg5, uint32_t arg6, uint16_t* arg7) __asm__("Auto_002669dc");
extern "C" int32_t Auto_002669dc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint16_t* arg4, uint16_t arg5, uint32_t arg6, uint16_t* arg7) {
uint32_t cmd[8]={0,0,0,0,0,0,0,0}; uint32_t* r4=cmd; r4[0]=0; r4[1]=arg1; r4[2]=(uint32_t)arg3; *(uint16_t*)((uint8_t*)r4+12)=arg5; r4[4]=arg6; r4[5]=0xCu|((uint32_t)arg3<<6); r4[6]=arg2; uint32_t r0=*arg0; int32_t result=FUN_svc0x32(r0); if(result<0) return result; *arg4=*(uint16_t*)((uint8_t*)r4+8); *arg7=*(uint16_t*)((uint8_t*)r4+12); return (int32_t)r4[1];
}
