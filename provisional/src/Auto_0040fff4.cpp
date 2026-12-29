// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t FUN_00100260(void*,const uint8_t*,void*,double);
extern "C" int32_t FUN_003010b4(const uint8_t*,const uint8_t*);
extern "C" void Auto_0040fff4(float arg0, uint8_t* arg1, void* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0040fff4");
extern "C" void Auto_0040fff4(float arg0, uint8_t* arg1, void* arg2, uint32_t arg3, uint32_t arg4) {
uint8_t buf[0x108];
float f=arg0;
uint8_t* s=arg1;
void* obj=arg2;
double d=(double)f;
FUN_00100260(buf+8,reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(0x004100C4)),s,d);
uint32_t* table=*reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(0x004100CC));
for(uint32_t i=0;i<10;++i){
if(*reinterpret_cast<void**>((uint8_t*)obj+(i+1)*4)==0){
void* g=*reinterpret_cast<void**>(table+i);
int32_t cmp=FUN_003010b4(reinterpret_cast<const uint8_t*>(g),s);
*reinterpret_cast<uint32_t*>((uint8_t*)obj+(i+1)*4)=(cmp!=0)?0:1;
}
}
void* g6=*reinterpret_cast<void**>(table+6);
if(FUN_003010b4(reinterpret_cast<const uint8_t*>(g6),s)==0){*reinterpret_cast<float*>((uint8_t*)obj+0x54)=(float)(int32_t)f;}
void* g7=*reinterpret_cast<void**>(table+7);
if(FUN_003010b4(reinterpret_cast<const uint8_t*>(g7),s)==0){*reinterpret_cast<float*>((uint8_t*)obj+0x58)=(float)(int32_t)f;}
void* g8=*reinterpret_cast<void**>(table+8);
if(FUN_003010b4(reinterpret_cast<const uint8_t*>(g8),s)==0){*reinterpret_cast<float*>((uint8_t*)obj+0x5c)=(float)(int32_t)f;}
void* g9=*reinterpret_cast<void**>(table+9);
if(FUN_003010b4(reinterpret_cast<const uint8_t*>(g9),s)==0){*reinterpret_cast<float*>((uint8_t*)obj+0x60)=(float)(int32_t)f;}
return;
}
