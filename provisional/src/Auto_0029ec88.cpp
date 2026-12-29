// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002a5b88(uint32_t, uint32_t);
extern "C" void* Auto_0029ec88(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_0029ec88");
extern "C" void* Auto_0029ec88(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
uint8_t* self=(uint8_t*)arg0;
*(void**)(self+0xc)=arg1;
*(void**)(self+0x18)=(void*)0;
uint16_t count1=*(uint16_t*)((const uint8_t*)arg1+0xc);
if(count1!=0){
  void* arr1=FUN_002a5b88((uint32_t)count1*4u,4u);
  if(arr1!=(void*)0){
    void** p=(void**)arr1;
    for(uint32_t i=0;i<(uint32_t)count1;++i)p[i]=(void*)0;
  }
  *(void**)(self+0x18)=arr1;
  if(arr1!=(void*)0){
    uint8_t* base=(uint8_t*)arg1+0x14;
    uint32_t* src=(uint32_t*)base;
    for(uint32_t i=0;i<(uint32_t)count1;++i){
      uint32_t off=src[i];
      void* ptr=(void*)(base+off);
      void* vt=*(void**)arg2;
      ((void**)arr1)[i]=((void*(*)(void*,void*))(*(void**)((uint8_t*)vt+0x14)))(arg2,ptr);
    }
  }
}
void* arr2=FUN_002a5b88(arg3*8u,4u);
if(arr2!=(void*)0){
  uint32_t* p=(uint32_t*)arr2;
  for(uint32_t i=0;i<arg3;++i){
    p[i*2u]=0u;
    p[i*2u+1u]=0u;
  }
}
*(void**)(self+0x1c)=arr2;
if(arr2!=(void*)0)*(uint16_t*)(self+0x22)=(uint16_t)arg3;
return arr2;
}
