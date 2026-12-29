// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t K_002617CC;
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_002617cc(uint32_t* arg0, uint16_t* arg1, uint8_t arg2) __asm__("Auto_002617cc");
extern "C" uint32_t Auto_002617cc(uint32_t* arg0, uint16_t* arg1, uint8_t arg2) {
thread_local uint32_t tls[128]; uint8_t* r4=reinterpret_cast<uint8_t*>(tls+32); *(uint32_t*)r4=K_002617CC; *(uint16_t*)(r4+4)=*arg1; *(uint8_t*)(r4+6)=*(uint8_t*)((uint8_t*)arg1+2); *(uint8_t*)(r4+8)=arg2; int32_t res=(int32_t)svc_0x32(*arg0); if(res>=0) res=(int32_t)*(uint32_t*)(r4+4); return (uint32_t)res;
}
