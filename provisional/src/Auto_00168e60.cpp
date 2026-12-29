// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00175f7c(void*);
extern "C" uint32_t* Auto_00168e60(uint32_t* arg0) __asm__("Auto_00168e60");
extern "C" uint32_t* Auto_00168e60(uint32_t* arg0) {
uint8_t* base=(uint8_t*)arg0;
*(uint32_t*)(base+8)=0;
*(uint32_t*)base=0;
for(uint32_t i=0;i<5;++i){
 uint32_t* sub=*(uint32_t**)(base+0x0C+i*4);
 if(sub){
  uint32_t* vt=*(uint32_t**)sub;
  ((void (*)(uint32_t*))(*(uint32_t*)((uint8_t*)vt+0x30)))(sub);
 }
}
uint32_t c1=0;
uint32_t* p=(uint32_t*)(base+0xF4);
*p=c1;
if(*(uint32_t*)(base+0x118))*(uint32_t*)(base+0x118)=0;
uint8_t* r0=(uint8_t*)FUN_00175f7c((void*)(base+0xF4));
r0-=0x3C;
*(uint32_t*)r0=c1;
if(*(uint32_t*)(r0+0x24))*(uint32_t*)(r0+0x24)=0;
r0=(uint8_t*)FUN_00175f7c((void*)r0);
r0-=0xB8;
return (uint32_t*)r0;
}
