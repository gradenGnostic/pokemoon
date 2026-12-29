// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001c756c(void* arg0, void* arg1) __asm__("Auto_001c756c");
extern "C" void Auto_001c756c(void* arg0, void* arg1) {
uint8_t* self=(uint8_t*)arg0;
uint8_t* val=(uint8_t*)arg1;
uint8_t* sentinel=*(uint8_t**)(self+0x14);
uint8_t* succ=*(uint8_t**)sentinel;
if(succ!=sentinel){uint32_t key=*(uint32_t*)(val+4);while(succ!=sentinel){void* v=*(void**)(succ+8);uint32_t vk=*(uint32_t*)((uint8_t*)v+4);if(vk<=key)succ=*(uint8_t**)succ;else break;}}
uint8_t** freelist=(uint8_t**)(self+8);
uint8_t* item=*freelist;
if(!item){uint8_t** cursor=(uint8_t**)(self+12);uint8_t** end=(uint8_t**)(self+16);if(*cursor==*end){uint8_t** ctrl=(uint8_t**)(self+4);uint8_t* old=*ctrl;uint32_t cap=old?*(uint32_t*)(old+4):0;uint32_t ncap=cap?cap+(cap>>1)+(cap>>3):0x20;if(cap&&(cap+0x20)>ncap)ncap=cap+0x20;uint8_t* nc=new uint8_t[12];uint8_t* data=new uint8_t[ncap*12];*(uint8_t**)(nc+8)=data;*(uint8_t**)nc=old;*(uint32_t*)(nc+4)=ncap;*ctrl=nc;*cursor=data;*end=data+ncap*12;}item=*cursor;*cursor=item+12;}else{*freelist=*(uint8_t**)item;}
*(uint8_t**)item=succ;*(uint8_t**)(item+4)=*(uint8_t**)(succ+4);*(uint8_t**)(*(uint8_t**)(succ+4))=item;*(uint8_t**)(succ+4)=item;*(void**)(item+8)=(void*)val;(*(uint32_t*)(self+0x18))++;
}
