// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004b22dc(void* arg0, uint8_t* arg1) __asm__("Auto_004b22dc");
extern "C" void Auto_004b22dc(void* arg0, uint8_t* arg1) {
uint8_t*base=(uint8_t*)arg0-4;
uint8_t*r4=(uint8_t*)arg1;
if(r4[0]!=7)return;
float f0=*(float*)(r4+0x28);
float f1=*(float*)(r4+0x2c);
uint32_t i0=*(uint32_t*)(r4+0x24);
struct{uint32_t a;uintptr_t b;float c;float d;}stk;
stk.a=i0;
stk.b=(uintptr_t)r4;
stk.c=f0;
stk.d=f1;
uint32_t ok=reinterpret_cast<uint32_t(*)(void*)>(0x00465cf8)(&stk);
if(ok!=0)return;
float s16=*(float*)&i0;
void*r0_357=reinterpret_cast<void*(*)()>(0x00357748)();
float s16_storage=s16;
uint32_t r0_40c=reinterpret_cast<uint32_t(*)(void*,void*,uint32_t,uint32_t)>(0x0040c1c4)(r0_357,&s16_storage,1u,1u);
void*ret=reinterpret_cast<void*(*)(void*,void*,uint32_t,uint32_t,uint32_t,uint32_t)>(0x0046ada8)(base,r4,r0_40c,1u,0u,0u);
if(ret)reinterpret_cast<void(*)(void*,uint32_t)>(0x00472d50)(ret,1u);
}
