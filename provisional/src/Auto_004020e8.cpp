// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001bb78c(void*);
void FUN_00480c0c(void*);
void FUN_001824ac(void*,uint32_t,void*,uint32_t);
extern void* DAT_0040217C;
extern void* DAT_00402180;
extern void* DAT_00402184;
extern void* DAT_00402188;
extern "C" void Auto_004020e8(void* arg0) __asm__("Auto_004020e8");
extern "C" void Auto_004020e8(void* arg0) {
uint8_t* thisp=(uint8_t*)arg0;
void* p=*(void**)(thisp+0x14);
if(!p){
 FUN_001824ac(DAT_00402184,0xdcu,DAT_00402180,0u);
 p=(void*)0;
}else{
 void* q=FUN_001bb78c(p);
 void** vt=*(void***)q;
 void* g=*(void**)DAT_0040217C;
 p=((void*(*)(void*,void*))vt[0x40/4])(q,g);
 if(!p){
  FUN_001824ac(DAT_00402184,0xe3u,DAT_00402188,0u);
  return;
 }
 p=*(void**)(thisp+0x14);
}
if(p){
 FUN_00480c0c(p);
 void** vt2=*(void***)thisp;
 ((void(*)(void*))vt2[3])(thisp);
}
}
