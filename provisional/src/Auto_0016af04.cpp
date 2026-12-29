// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0016af54;
int32_t svc_0x32(int32_t);
extern "C" uint32_t Auto_0016af04(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6, uint32_t arg7) __asm__("Auto_0016af04");
extern "C" uint32_t Auto_0016af04(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6, uint32_t arg7) {
thread_local static uint8_t tls[256]; uint8_t*p=tls+0x80; *(uint32_t*)p=DAT_0016af54; ((uint32_t*)p)[1]=arg1; ((uint32_t*)p)[2]=arg2; ((uint32_t*)p)[3]=arg3; ((uint32_t*)p)[4]=arg4; ((uint32_t*)p)[5]=(uint32_t)arg6; ((uint32_t*)p)[6]=arg7; ((uint32_t*)p)[7]=((uint32_t)arg6<<14)|2u; ((uint32_t*)p)[8]=arg5; int32_t res=svc_0x32((int32_t)*arg0); if(res>=0) res=((int32_t*)p)[1]; return (uint32_t)res;
}
