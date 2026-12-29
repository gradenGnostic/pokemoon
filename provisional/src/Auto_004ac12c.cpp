// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004ac12c(void* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_004ac12c");
extern "C" uint32_t Auto_004ac12c(void* arg0, uint8_t* arg1, int32_t arg2) {
uint8_t*base=(uint8_t*)arg0-0x68;
uint8_t*r6=(uint8_t*)arg1;
int32_t r5=arg2;
void*tmp=reinterpret_cast<void*(*)()>(0x00232050)();
uint32_t val=*(uint32_t*)((uint8_t*)tmp+0x10);
void*ptr=*(void**)(base+0x6c);
int32_t cmp=reinterpret_cast<int32_t(*)(uint32_t,void*)>(0x001e12d4)(val,ptr);
if(cmp==0){
uint32_t stk[4];
stk[3]=0x80010004u;
void*obj=reinterpret_cast<void*(*)(void*)>(0x00240c90)(stk);
reinterpret_cast<void(*)(void*,void*)>(0x002232e8)(base,obj);
return 0;
}
uint32_t*p150=(uint32_t*)(base+0x150);
uint32_t delta=p150[1]-p150[0]+(uint32_t)r5;
if(delta<=0x80u){
reinterpret_cast<void(*)(void*,void*,void*,void*)>(0x00591cbc)(p150,(void*)(uintptr_t)p150[1],r6,(void*)((uint8_t*)r6+r5));
return 1;
}else{
reinterpret_cast<void(*)(void*,uint32_t)>(0x0017c8a0)(base+0x90,4u);
base[0x160]=1;
return 0;
}
}
