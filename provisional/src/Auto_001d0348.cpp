// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190d9c(uint32_t);
extern "C" void Auto_001d0348(void* arg0, void* arg1) __asm__("Auto_001d0348");
extern "C" void Auto_001d0348(void* arg0, void* arg1) {
uint8_t* self=(uint8_t*)arg0;
uint8_t* nodePtr=(uint8_t*)arg1;
uint32_t* ref=(uint32_t*)(nodePtr+4);
*ref=*ref+1;
void* freeHead=*(void**)(self+0xa4);
void* node;
if(freeHead){ node=freeHead; *(void**)(self+0xa4)=*(void**)freeHead; }
else{
 void* begin=*(void**)(self+0xa8);
 void* end=*(void**)(self+0xac);
 if(begin==end){
  uint32_t* ctrl=*(uint32_t**)(self+0xa0);
  uint32_t cap;
  if(!ctrl) cap=0x20;
  else{ uint32_t old=ctrl[1]; cap=old+(old>>1)+(old>>3); uint32_t mn=old+0x20; if(mn>cap) cap=mn; }
  void* newCtrl=FUN_00190d9c(12);
  void* arr=FUN_00190d9c(cap*12);
  ((void**)newCtrl)[2]=arr;
  ((void**)newCtrl)[0]=ctrl;
  ((uint32_t*)newCtrl)[1]=cap;
  *(void**)(self+0xa0)=newCtrl;
  *(void**)(self+0xa8)=arr;
  *(void**)(self+0xac)=(uint8_t*)arr+cap*12;
 }
 node=*(void**)(self+0xa8);
 *(void**)(self+0xa8)=(uint8_t*)node+12;
}
*(void**)(node+8)=arg1;
void* sentinel=*(void**)(self+0xb0);
*(void**)node=sentinel;
void* oldPrev=*(void**)(sentinel+4);
*(void**)(node+4)=oldPrev;
*(void**)oldPrev=node;
*(void**)(sentinel+4)=node;
uint32_t* cnt=(uint32_t*)(self+0xb4);
*cnt=*cnt+1;
}
