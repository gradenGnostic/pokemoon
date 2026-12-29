// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_0010f2ac(void*,uint32_t);
extern "C" void FUN_0010f2b4(void*,uint32_t,uint32_t,float);
extern "C" uint32_t Auto_0037d2d8(void* arg0, void* arg1) __asm__("Auto_0037d2d8");
extern "C" uint32_t Auto_0037d2d8(void* arg0, void* arg1) {
uint8_t* p=(uint8_t*)arg0;
void* in=arg1;
uint32_t has=*reinterpret_cast<uint32_t*>(in+0x10);
float f=*reinterpret_cast<float*>(in+0xc);
void* o=*reinterpret_cast<void**>(p+0x44);
o=*reinterpret_cast<void**>((uint8_t*)o+0x94);
o=*reinterpret_cast<void**>((uint8_t*)o+0x2c);
o=*reinterpret_cast<void**>((uint8_t*)o+0xe8);
void* found=FUN_0010f2ac(o,*reinterpret_cast<uint32_t*>(in+4));
uint32_t flag=(has!=0)?1:0;
uint8_t tmp[16]={0};
FUN_0010f2b4(tmp,*reinterpret_cast<uint32_t*>(in+8),flag,f);
if(found){
void* v=*reinterpret_cast<void**>(tmp);
int32_t r=reinterpret_cast<int32_t(*)(void*,void*)>(*reinterpret_cast<void**>(v+8))(tmp,found);
if(r){
void* v2=*reinterpret_cast<void**>(tmp);
reinterpret_cast<int32_t(*)(void*,void*)>(*reinterpret_cast<void**>(v2+0x10))(tmp,found);
}
}
return 0;
}
