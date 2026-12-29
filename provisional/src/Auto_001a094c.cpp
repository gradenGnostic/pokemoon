// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60();
void* FUN_0017a570(uint32_t);
void* FUN_001817dc(void*,uint32_t,void*);
void FUN_00247bcc(void*,void*,uint32_t);
void FUN_00247640(void*,void*,uint32_t);
extern "C" void Auto_001a094c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001a094c");
extern "C" void Auto_001a094c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self=(uint8_t*)arg0;
void* ctx=FUN_00245a60();
uint8_t* p=(uint8_t*)ctx+0x50;
void* vtbl=*(void**)p;
void* fn=*(void**)((uint8_t*)vtbl+8);
((void(*)(void*))fn)(p);
if(*(void**)(self+0x10)==0){
 void* mem=FUN_0017a570(0x48);
 void* o=mem;
 if(mem){
  uint32_t local;
  o=FUN_001817dc(mem,1,&local);
  *(uint32_t*)o=*(uint32_t*)0x001a0a34;
  *(uint32_t*)((uint8_t*)o+0x40)=0;
  *(uint32_t*)((uint8_t*)o+0x44)=0;
 }
 *(void**)(self+0x10)=o;
 uint32_t* ref=(uint32_t*)((uint8_t*)o+4);
 *ref=*ref+1;
}
if(*(void**)(self+8)!=0){
 void* o=*(void**)(self+0x10);
 *(uint32_t*)((uint8_t*)o+0x3c)=0x32;
 void* ctx2=FUN_00245a60();
 FUN_00247bcc(ctx2,o,0);
}else{
 void* ctx2=FUN_00245a60();
 FUN_00247640(ctx2,*(void**)(self+0x10),1);
}
uint8_t* r5=(uint8_t*)ctx+0x50;
void* v=*(void**)r5;
void* fn2=*(void**)((uint8_t*)v+0xc);
((void(*)(void*))fn2)(r5);
}
