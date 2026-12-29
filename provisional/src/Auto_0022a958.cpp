// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00190d74(void*);
extern "C" void* FUN_00240ba0(void*);
extern "C" void* FUN_00236f84(void*);
extern uint32_t G_0022a958_vtable1[];
extern uint32_t G_0022a958_vtable2[];
extern "C" void* Auto_0022a958(void* arg0) __asm__("Auto_0022a958");
extern "C" void* Auto_0022a958(void* arg0) {
uint8_t* base=(uint8_t*)arg0;
*(void**)base=(void*)G_0022a958_vtable1;
uint8_t* r6=base+0x68;
void* begin=*(void**)r6;
void* end=*(void**)(r6+4);
for(uint8_t* cur=(uint8_t*)begin;cur!=(uint8_t*)end;cur+=8){
void** vt=*(void***)cur;
((void(*)(void*))vt[0])(cur);
}
FUN_00190d74(begin);
uint8_t* r0=(uint8_t*)FUN_00240ba0((void*)(r6-0x20));
void* vt2=(void*)G_0022a958_vtable2;
uint8_t* thisp=r0-0x48;
r0-=0x18;
*(void**)r0=vt2;
FUN_00190d74(*(void**)(r0+0x8));
*(void**)(thisp+0x1c)=vt2;
FUN_00190d74(*(void**)(thisp+0x24));
void* result=FUN_00236f84(thisp+0x14);
return (void*)((uint8_t*)result-0x14);
}
