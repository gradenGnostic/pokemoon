// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035be88(uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void Auto_0034fed8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_0034fed8");
extern "C" void Auto_0034fed8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uint8_t* base=arg0;
uint32_t count=*(uint32_t*)(base+0x354);
uint32_t cap=*(uint32_t*)(base+0x358);
if(count>=cap-1){FUN_0035be88(0,0,0,0);return;}
uint32_t pos=count;
for(uint32_t i=0;i<count;++i){
if(base[i+0x314]>(uint8_t)arg3){pos=i;break;}
}
if(pos!=count){
for(uint32_t j=count;j>pos;--j){
uint32_t idx=j-1;
*(uint32_t*)(base+(idx+1)*4+0x14)=*(uint32_t*)(base+idx*4+0x14);
*(uint32_t*)(base+(idx+1)*4+0x114)=*(uint32_t*)(base+idx*4+0x114);
*(float*)(base+(idx+1)*4+0x214)=*(float*)(base+idx*4+0x214);
base[(idx+1)+0x314]=base[idx+0x314];
}
}
*(uint32_t*)(base+pos*4+0x14)=arg1;
*(uint32_t*)(base+pos*4+0x114)=arg2;
*(float*)(base+pos*4+0x214)=arg4;
base[pos+0x314]=(uint8_t)arg3;
*(uint32_t*)(base+0x354)=count+1;
}
