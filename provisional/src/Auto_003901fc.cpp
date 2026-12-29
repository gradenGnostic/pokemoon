// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0010f6c4(void*);
void* FUN_0049780c(void*, int32_t);
void FUN_0010f6cc(void*, void*);
uint32_t FUN_0010f6e4(void*);
void FUN_001048b4(void);
extern "C" void Auto_003901fc(void* arg0, void* arg1) __asm__("Auto_003901fc");
extern "C" void Auto_003901fc(void* arg0, void* arg1) {
uint8_t* self=(uint8_t*)arg0;
uint8_t* other=(uint8_t*)arg1;
void* o=*(void**)(self+0x18);
void* r=((void*(*)(void*))(*(void**)o))(o);
*(uint32_t*)(self+0x48)=*(uint32_t*)((uint8_t*)r+0x2c);
*(uint32_t*)(self+0x68)=*(uint32_t*)((uint8_t*)r+0x20);
*(uint32_t*)(self+0x6c)=*(uint32_t*)((uint8_t*)r+0x28);
uint32_t local[8]={0};
FUN_0010f6c4(local);
void* p=FUN_0049780c(*(uint8_t**)(other+0x30)+0x30, 7);
FUN_0010f6cc(local, p);
uint32_t x=FUN_0010f6e4(local);
uint32_t y=*(uint32_t*)((uint8_t*)r+0x34);
if (y<x) { *(uint32_t*)(self+0x4c)=y; self[0xa0]=0; }
else { self[0xa0]=1; *(uint32_t*)(self+0x4c)=y-x; }
void* o2=*(void**)(self+0x18);
void* r2=((void*(*)(void*))(*(void**)o2+0x0c))(o2);
*(uint32_t*)(self+0x80)=*(uint32_t*)((uint8_t*)r2+0x1c);
*(uint32_t*)(self+0x84)=*(uint32_t*)((uint8_t*)r2+0x20);
*(uint32_t*)(self+0x88)=*(uint32_t*)((uint8_t*)r2+0x24);
*(uint16_t*)(self+0x24)=*(uint16_t*)(*(uint8_t**)(other+0x2c)+8);
*(uint16_t*)(self+0x26)=*(uint16_t*)(*(uint8_t**)(other+0x2c)+0x7c);
FUN_001048b4();
}
