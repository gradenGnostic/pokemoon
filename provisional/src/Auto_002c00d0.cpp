// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b93c4(void*,int32_t);
extern "C" void Auto_002c00d0(void* arg0, int32_t arg1, uint8_t arg2) __asm__("Auto_002c00d0");
extern "C" void Auto_002c00d0(void* arg0, int32_t arg1, uint8_t arg2) {
uint8_t* base=(uint8_t*)arg0;
base[0x0e]=(uint8_t)arg1;
if(arg1!=0) base[0x55]=1u;
uint8_t r6=(arg1!=0)?1u:0u;
if(base[0x55]!=0u) r6=1u;
if((int8_t)base[0x54]!=(int8_t)r6){
uint32_t bound=*(uint32_t*)(base+0x220);
uint32_t i=0u;
while(i<bound){
uint32_t* slot=(uint32_t*)(base+i*968u+0x22c);
if(*slot!=0u) FUN_002b93c4((void*)*slot,(int32_t)r6);
++i;
}
base[0x54]=(uint8_t)r6;
}
}
