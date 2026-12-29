// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_0x48d718(void*);
extern "C" void Auto_004ace78(void* arg0, uint32_t arg1) __asm__("Auto_004ace78");
extern "C" void Auto_004ace78(void* arg0, uint32_t arg1) {
uintptr_t base=(uintptr_t)arg0-0x80;
void* node=*(void**)((uint8_t*)arg0+0xbc);
void* sentinel=(void*)((uint8_t*)arg0+0xbc);
if(node!=sentinel){
 while(node!=(void*)(base+0x13c)){
  int8_t flag=*(int8_t*)((uint8_t*)node-0x4);
  if(flag!=0){
   uint32_t key=f_0x48d718((uint8_t*)node-0x1c);
   if(key==arg1){
    void* obj=*(void**)(base+0xcc);
    uint32_t field4=*(uint32_t*)((uint8_t*)node-0x18);
    uint32_t key2=f_0x48d718((uint8_t*)node-0x1c);
    void* vt=*(void**)obj;
    void* ip=*(void**)((uint8_t*)vt+0x8);
    ((void(*)(void*,uint32_t,uint32_t))ip)(obj,key2,field4);
    uint32_t* sl=*(uint32_t**)0x004ACF10;
    *(uint32_t*)(base+0xd4)=sl[2];
    *(uint32_t*)(base+0xd8)=sl[3];
    *(uint32_t*)(base+0xdc)=0;
   }
  }
  node=*(void**)node;
 }
}
}
