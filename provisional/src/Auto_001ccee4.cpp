// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190d9c(uint32_t);
extern "C" void Auto_001ccee4(void* arg0, void* arg1) __asm__("Auto_001ccee4");
extern "C" void Auto_001ccee4(void* arg0, void* arg1) {
uint8_t* self=(uint8_t*)arg0;
uint32_t spbuf[4];
void* obj=*(void**)arg1;
void* fn=*(void**)((uint8_t*)obj+0x54);
((void(*)(void*,void*,void*))fn)(spbuf,arg1,self);
void* freeHead=*(void**)(self+0x60);
void* node;
if(freeHead){ node=freeHead; *(void**)(self+0x60)=*(void**)freeHead; }
else{
 void* begin=*(void**)(self+0x64);
 void* end=*(void**)(self+0x68);
 if(begin==end){
  uint32_t* ctrl=*(uint32_t**)(self+0x5c);
  uint32_t cap;
  if(!ctrl) cap=0x20;
  else{ uint32_t old=ctrl[1]; cap=old+(old>>1)+(old>>3); uint32_t mn=old+0x20; if(mn>cap) cap=mn; }
  void* newCtrl=FUN_00190d9c(12);
  void* arr=FUN_00190d9c(cap*12);
  ((void**)newCtrl)[2]=arr;
  ((void**)newCtrl)[0]=ctrl;
  ((uint32_t*)newCtrl)[1]=cap;
  *(void**)(self+0x5c)=newCtrl;
  *(void**)(self+0x64)=arr;
  *(void**)(self+0x68)=(uint8_t*)arr+cap*12;
 }
 node=*(void**)(self+0x64);
 *(void**)(self+0x64)=(uint8_t*)node+12;
}
*(void**)(node+8)=arg1;
void* sentinel=*(void**)(self+0x6c);
*(void**)node=sentinel;
void* oldPrev=*(void**)(sentinel+4);
*(void**)(node+4)=oldPrev;
*(void**)oldPrev=node;
*(void**)(sentinel+4)=node;
uint32_t* cnt=(uint32_t*)(self+0x70);
*cnt=*cnt+1;
}
