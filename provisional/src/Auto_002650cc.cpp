// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t K_002650CC;
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_002650cc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint16_t* arg4, uint16_t arg5, uint32_t arg6, uint16_t* arg7) __asm__("Auto_002650cc");
extern "C" int32_t Auto_002650cc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint16_t* arg4, uint16_t arg5, uint32_t arg6, uint16_t* arg7) {
thread_local uint32_t tls[128]; uint8_t* r4=reinterpret_cast<uint8_t*>(tls+32); *(uint32_t*)r4=K_002650CC; uint32_t* r8=(uint32_t*)(r4+4); r8[0]=arg1; r8[1]=(uint32_t)arg3; *(uint16_t*)(r4+0xc)=arg5; *(uint32_t*)(r4+0x10)=arg6; uint32_t* r7=(uint32_t*)(r4+0x14); uint32_t r1=0xc | ((uint32_t)arg3 << 6); r7[0]=r1; r7[1]=arg2; int32_t res=(int32_t)svc_0x32(*arg0); if(res>=0){ *arg4=*(uint16_t*)(r4+8); *arg7=*(uint16_t*)(r4+0xc); res=(int32_t)*(uint32_t*)(r4+4); } return res;
}
