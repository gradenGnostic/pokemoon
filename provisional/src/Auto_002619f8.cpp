// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t K_002619F8;
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_002619f8(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t* arg4, uint32_t arg5, uint8_t arg6) __asm__("Auto_002619f8");
extern "C" uint32_t Auto_002619f8(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t* arg4, uint32_t arg5, uint8_t arg6) {
thread_local uint32_t tls[128]; uint8_t* r4=reinterpret_cast<uint8_t*>(tls+32); *(uint32_t*)r4=K_002619F8; *(uint32_t*)(r4+4)=(uint32_t)arg3; uint32_t* p5=(uint32_t*)arg4; *(uint32_t*)(r4+8)=p5[0]; *(uint32_t*)(r4+0xc)=p5[1]; *(uint32_t*)(r4+0x10)=p5[2]; *(uint32_t*)(r4+0x14)=p5[3]; *(uint32_t*)(r4+0x18)=p5[4]; *(uint32_t*)(r4+0x1c)=p5[5]; *(uint32_t*)(r4+0x20)=p5[6]; *(uint32_t*)(r4+0x24)=p5[7]; *(uint32_t*)(r4+0x38)=*(uint32_t*)((uint8_t*)arg4+0x30); *(uint32_t*)(r4+0x3c)=arg5; *(uint32_t*)(r4+0x28)=*(uint32_t*)((uint8_t*)arg4+0x20); *(uint32_t*)(r4+0x2c)=*(uint32_t*)((uint8_t*)arg4+0x24); *(uint32_t*)(r4+0x30)=*(uint32_t*)((uint8_t*)arg4+0x28); *(uint32_t*)(r4+0x34)=*(uint32_t*)((uint8_t*)arg4+0x2c); *(uint8_t*)(r4+0x40)=arg6; *(uint32_t*)(r4+0x48)=arg1; *(uint32_t*)(r4+0x44)=0; uint32_t r1=(uint32_t)(0xc | (arg3 << 4)); *(uint32_t*)(r4+0x50)=arg2; *(uint32_t*)(r4+0x4c)=r1; int32_t res=(int32_t)svc_0x32(*arg0); if(res>=0) res=(int32_t)*(uint32_t*)(r4+4); return (uint32_t)res;
}
