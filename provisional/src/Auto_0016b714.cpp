// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0016b764;
int32_t svc_0x32(int32_t);
extern "C" int32_t Auto_0016b714(int32_t* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_0016b714");
extern "C" int32_t Auto_0016b714(int32_t* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3) {
thread_local static uint8_t tls[256]; uint8_t*r4=tls+0x80; *(uint32_t*)r4=DAT_0016b764; *(uint32_t*)(r4+4)=(uint32_t)arg3; *(uint32_t*)(r4+8)=(((uint32_t)arg3*0x228u)<<4)|0xcu; *(uint32_t*)(r4+12)=(uint32_t)arg2; int32_t res=svc_0x32(*(int32_t*)arg0); if(res>=0){*arg1=*(uint32_t*)(r4+8); res=*(int32_t*)(r4+4);} return res;
}
