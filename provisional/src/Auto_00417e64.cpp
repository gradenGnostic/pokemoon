// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108b84(void*, void*, uint32_t);
extern float F_00417e7c;
extern "C" void Auto_00417e64(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00417e64");
extern "C" void Auto_00417e64(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self=(uint8_t*)arg0;
*(uint32_t*)(self+0xc)=(uint32_t)-1;
*(uint32_t*)(self+0x4)=0;
*(uint32_t*)(self+0x8)=0;
float f=F_00417e7c;
uint8_t buf[0x10];
*(float*)buf=f;
*(float*)(buf+4)=f;
*(float*)(buf+8)=f;
buf[0xc]=5;
FUN_00108b84((void*)(self+0x10),(void*)buf,0xd);
*(void**)(self+0x20)=0;
*(void**)(self+0x24)=0;
*(void**)(self+0x28)=0;
for(uint32_t i=0;i<8;i++){
  uint8_t* e=self+0x2c+20*i;
  for(uint32_t j=0;j<5;j++) *(uint32_t*)(e+4*j)=(uint32_t)-1;
}
*(uint32_t*)(self+0xcc)=0;
*(uint32_t*)(self+0xd0)=0;
*(uint32_t*)(self+0xd4)=0;
}
