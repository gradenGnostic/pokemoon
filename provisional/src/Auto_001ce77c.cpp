// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001ce77c(void* arg0) __asm__("Auto_001ce77c");
extern "C" void Auto_001ce77c(void* arg0) {
uint8_t r6=1;
while(*(void**)((uint8_t*)arg0+0xb4)!=0){
void* head=*(void**)((uint8_t*)arg0+0xb0);
void* sentinel=(uint8_t*)arg0+0xa0;
void* node=*(void**)head;
void* child=*(void**)((uint8_t*)node+8);
if(node!=head){void* n0=*(void**)node;void* n4=*(void**)((uint8_t*)node+4);*(void**)n4=n0;*(void**)((uint8_t*)n0+4)=n4;*(uint32_t*)((uint8_t*)sentinel+0x14)-=1;*(void**)node=*(void**)((uint8_t*)sentinel+4);*(void**)((uint8_t*)sentinel+4)=node;}
((void(*)(void*))(uintptr_t)0x22fff8)(child);
uint32_t* ref=(uint32_t*)((uint8_t*)child+4);
uint32_t old=*ref;
*ref=old-1;
if(old-1==0){uint8_t b=*(uint8_t*)((uint8_t*)child+8);if(b==0){*(uint8_t*)((uint8_t*)child+8)=1;void** vt=*(void***)child;((void(*)(void*))(uintptr_t)vt[1])(child);}}
}
}
