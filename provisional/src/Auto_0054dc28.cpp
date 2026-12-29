// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00232050();
extern void* FUN_001e12d4(void*, void*);
extern void FUN_0017c760(void*);
extern void FUN_001e1964(void*, void*, void*);
extern void FUN_002300b8(void*);
extern void* FUN_0017a570(uint32_t);
extern void* FUN_00240c90(void*);
extern void FUN_0054d878(void*, void*);
extern void FUN_001b9c80(void*, void*, void*);
extern void* LIT_0054DCA4;
extern void* LIT_0054DCA8;
extern uint32_t LIT_0054DCD8;
extern uint32_t LIT_0054DD00;
extern "C" void Auto_0054dc28(void* arg0) __asm__("Auto_0054dc28");
extern "C" void Auto_0054dc28(void* arg0) {
uint8_t* p=(uint8_t*)arg0; void* a=FUN_00232050(); if(FUN_001e12d4(*(void**)((uint8_t*)a+0x10),*(void**)(p+0x68))==0){ uint8_t buf[0x10]; *(uint32_t*)(buf+0xC)=LIT_0054DCD8; void* r=FUN_00240c90(buf); FUN_0054d878(p,r); return; } FUN_0017c760(p+0x90); void* o6c=*(void**)(p+0x6C); void** vt=*(void***)o6c; void* (*m)(void*,void*,void*,void*)=(void*(*)(void*,void*,void*,void*))vt[7]; if(m(o6c,p+0x90,p+0x108,p+0x190)==0){ uint8_t buf[0x10]; *(uint32_t*)(buf+0xC)=LIT_0054DD00; void* r=FUN_00240c90(buf); FUN_0054d878(p,r); return; } a=FUN_00232050(); FUN_001e1964(*(void**)((uint8_t*)a+0x10),*(void**)(p+0x68),*(void**)(p+0xD4)); FUN_002300b8(p); void* alloc=FUN_0017a570(0x10); if(alloc){ *(void**)alloc=(void*)LIT_0054DCA8; uint32_t* src=(uint32_t*)((uint8_t*)LIT_0054DCA4+0xF8); *(uint32_t*)((uint8_t*)alloc+4)=src[0]; *(uint32_t*)((uint8_t*)alloc+8)=src[1]; *(void**)((uint8_t*)alloc+0xC)=(void*)0x0054DD30; } FUN_001b9c80(p,p+0x90,alloc);
}
