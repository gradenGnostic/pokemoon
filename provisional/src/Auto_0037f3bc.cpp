// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_0010f3d4(void*,uint32_t);
extern "C" void FUN_0010f3cc(void*,void*);
extern "C" void FUN_00358090(void*);
extern "C" void* FUN_004a3220(void*);
extern "C" void FUN_0033f6e8(void*,void*);
extern "C" void FUN_0010f41c(void*);
extern "C" int32_t FUN_0010f424(void*);
extern "C" double FUN_0010f42c(void*);
extern "C" double Auto_0037f3bc(void* arg0, uint32_t arg1) __asm__("Auto_0037f3bc");
extern "C" double Auto_0037f3bc(void* arg0, uint32_t arg1) {
uint8_t* p=(uint8_t*)arg0;
uint8_t flag=*reinterpret_cast<uint8_t*>(p+0x15);
if(!flag)return 0.0;
for(int i=0;i<2;++i){
void** slot=reinterpret_cast<void**>(p+i*24+0x28);
if(*slot){
FUN_0010f3d4(*slot,0);
FUN_0010f3cc(*reinterpret_cast<void**>(p+0x10),*slot);
*slot=0;
void** slot2=reinterpret_cast<void**>(p+i*24+0x24);
if(*slot2){FUN_00358090(*slot2);*slot2=0;}
}
}
uint8_t tmp[0x1c]={0};
tmp[8]=0x10;
*reinterpret_cast<uint32_t*>(tmp+4)=0xa5;
*reinterpret_cast<void**>(tmp)=0;
*reinterpret_cast<void**>(tmp+0xc)=0;
tmp[0x10]=1;
*reinterpret_cast<void**>(tmp+0x14)=0;
*reinterpret_cast<void**>(tmp+0x18)=0;
*reinterpret_cast<void**>(tmp+0xc)=*reinterpret_cast<void**>(p+8);
void* x=FUN_004a3220(*reinterpret_cast<void**>(p+4));
FUN_0033f6e8(x,tmp);
FUN_0010f41c(*reinterpret_cast<void**>(p+0x10));
while(true){
if(FUN_0010f424(*reinterpret_cast<void**>(p+0x10))!=0)break;
}
double ret=FUN_0010f42c(*reinterpret_cast<void**>(p+0x10));
*reinterpret_cast<uint8_t*>(p+0x15)=0;
return ret;
}
