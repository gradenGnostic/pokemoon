// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0041ff0c(uint32_t* arg0, void* arg1) __asm__("Auto_0041ff0c");
extern "C" uint32_t Auto_0041ff0c(uint32_t* arg0, void* arg1) {
uint32_t* self=(uint32_t*)arg0;
void* p1=arg1;
uint32_t r6=((uint32_t(*)(void))0x00357668)();
uint8_t* p20=(uint8_t*)*(void**)((uint8_t*)self+0x20);
if(!p20 || p20[0]==0) return 0;
if(*(void**)((uint8_t*)self+0x28)){
  *(uint8_t*)*(void**)((uint8_t*)self+0x28)=p20[5];
  return 0;
}
if(*(uint32_t*)((uint8_t*)self+0x24)==0){
  uint8_t b=p20[1];
  if(b==0){
    *(uint32_t*)((uint8_t*)self+0x24)=1;
    *((uint8_t*)self+0x30)=p20[2];
    if(p20[3]) ((void(*)(uint32_t))0x004a2c88)(r6);
  }else if(b==1){
    *(uint32_t*)((uint8_t*)self+0x24)=2;
  }else{
    *(uint32_t*)((uint8_t*)self+0x24)=3;
  }
}
((void(*)(void))0x00357688)();
if(((uint32_t(*)(void))0x004a2d24)()){
  uint8_t flag=1;
  ((void(*)(void*,uint8_t*))0x0041fc54)(p1,&flag);
}
return 0;
}
