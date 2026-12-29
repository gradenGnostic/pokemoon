// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_3b04c4(void);
extern uint8_t g_003bce60_vtable[];
extern "C" uint8_t* Auto_003bce60(uint8_t* arg0) __asm__("Auto_003bce60");
extern "C" uint8_t* Auto_003bce60(uint8_t* arg0) {
uint8_t* self=arg0;
uint8_t had=self[0x52];
*(void**)self=g_003bce60_vtable;
if(had){
void* f54=*(void**)(self+0x54);
if(f54){void* a=sub_3b04c4();void* ap=*(void**)a;((void(*)(void*,void*))(*(void***)ap)[1])(ap,f54);}
void* f58=*(void**)(self+0x58);
if(f58){void* a=sub_3b04c4();void* ap=*(void**)a;((void(*)(void*,void*))(*(void***)ap)[1])(ap,f58);}
}
*(uint8_t*)(self+0xc)=0;
void* a=sub_3b04c4();
void* ap=*(void**)a;
void* f18=*(void**)(self+0x18);
((void(*)(void*,void*))(*(void***)ap)[1])(ap,f18);
*(uint8_t*)(self+0xc)=0;
return self;
}
