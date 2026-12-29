// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void helper_0x100050(void*,uint32_t,uint32_t);
extern "C" void Auto_00162778(void* arg0) __asm__("Auto_00162778");
extern "C" void Auto_00162778(void* arg0) {
uint8_t* p=(uint8_t*)arg0; helper_0x100050(p+4,0u,0x40u); uint32_t r2=0u; float s0=0.0f,s1=0.0f,s2=0.0f,s3=0.0f; *(uint32_t*)p=r2; for(uint32_t i=0u;i<0x20u;++i){uint8_t* b=p+i*64u; *(uint32_t*)(b+4)=r2; *(uint32_t*)(b+8)=r2; *(uint32_t*)(b+0x3c)=r2; *(uint8_t*)(b+0x40)=(uint8_t)r2; *(float*)(b+0x0c)=s0; *(uint32_t*)(b+0x2c)=r2; *(uint32_t*)(b+0x28)=r2; *(uint32_t*)(b+0x30)=r2; *(uint32_t*)(b+0x34)=r2; *(uint32_t*)(b+0x38)=r2; *(float*)(b+0x10)=s0; *(float*)(b+0x14)=s0; *(float*)(b+0x20)=s1; *(float*)(b+0x24)=s1; *(float*)(b+0x18)=s2; *(float*)(b+0x1c)=s3;}
}
