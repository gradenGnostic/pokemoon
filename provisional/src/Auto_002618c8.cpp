// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t K_002618C8;
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_002618c8(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4, uint16_t arg5) __asm__("Auto_002618c8");
extern "C" int32_t Auto_002618c8(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4, uint16_t arg5) {
thread_local uint32_t tls[128]; uint8_t* r4=reinterpret_cast<uint8_t*>(tls+32); *(uint32_t*)r4=K_002618C8; *(uint32_t*)(r4+4)=arg2; *(uint32_t*)(r4+8)=arg3; *(uint8_t*)(r4+0xc)=arg4; *(uint16_t*)(r4+0x10)=arg5; int32_t res=(int32_t)svc_0x32(*arg0); if(res>=0){ *arg1=*(uint32_t*)(r4+0xc); res=(int32_t)*(uint32_t*)(r4+4); } return res;
}
