// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_3b04c4(void);
void sub_3b07d8(void);
uint32_t sub_4a02e4(void*);
void sub_3b090c(void*,uint32_t);
void* sub_3b76e0(void);
extern uint8_t g_003b4ae8_vtable[];
extern "C" uint8_t* Auto_003b4ae8(uint8_t* arg0) __asm__("Auto_003b4ae8");
extern "C" uint8_t* Auto_003b4ae8(uint8_t* arg0) {
uint8_t* self=arg0;
*(void**)self=g_003b4ae8_vtable;
*(uint32_t*)(self+4)=0;
*(uint32_t*)(self+8)=0;
void* a=sub_3b04c4();
void* ap=*(void**)a;
void* allocated=((void*(*)(void*,uint32_t,uint32_t))(*(void***)ap)[0])(ap,0x40,4);
*(void**)(self+0xc)=allocated;
*(uint8_t*)(self+0x10)=0;
sub_3b07d8();
void* p=*(void**)(self+0xc);
uint32_t r=sub_4a02e4(p);
*(uint32_t*)(p+4)=4;
sub_3b090c(p,r&0x7f);
void* p2=*(void**)(self+0xc);
uint16_t h=*(uint16_t*)(p2+0x14);
h&=~0x10;
*(uint16_t*)(p2+0x14)=h;
void* r0b=sub_3b76e0();
void* p3=*(void**)(self+0xc);
*(void**)(p3+0x18)=r0b;
uint16_t h2=*(uint16_t*)(p3+0x16);
h2|=1;
*(uint16_t*)(p3+0x16)=h2;
return self;
}
