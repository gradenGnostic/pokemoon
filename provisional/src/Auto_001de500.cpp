// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00236f28(void*);
void* FUN_00190d9c(uint32_t);
extern "C" void* Auto_001de500(void* arg0) __asm__("Auto_001de500");
extern "C" void* Auto_001de500(void* arg0) {
uint8_t* self=(uint8_t*)arg0;*(uint32_t*)self=0;self+=4;FUN_00236f28(self);self+=8;FUN_00236f28(self);self+=8;FUN_00236f28(self);self+=12;FUN_00236f28(self);self+=16;FUN_00236f28(self);*(uint32_t*)(self+12)=0;*(uint32_t*)(self+28)=0;*(uint32_t*)(self+32)=0;*(uint8_t*)(self+36)=0;*(uint8_t*)(self+37)=(uint8_t)(uintptr_t)self;*(uint32_t*)(self+24)=0;*(uint32_t*)(self+20)=0;*(uint32_t*)(self+16)=0;uint8_t* r5=self-48;uint8_t* r4=self+12;void* old=*(void**)r4;void* r6=FUN_00190d9c(12);void* buf=FUN_00190d9c(1024);*(void**)((uint8_t*)r6+8)=buf;*(void**)r6=old;*(uint32_t*)((uint8_t*)r6+4)=32;*(void**)r4=r6;*(void**)(r4+8)=buf;*(void**)(r4+12)=(uint8_t*)buf+1024;*(void**)(r4+8)=(uint8_t*)buf+32;*(uint32_t*)((uint8_t*)buf+8)=0;*(uint32_t*)((uint8_t*)buf+12)=0;*(uint8_t*)buf=0;*(void**)(r4+16)=buf;*(uint32_t*)((uint8_t*)buf+4)=0;void* b=*(void**)(r4+16);*(void**)((uint8_t*)b+8)=b;void* b2=*(void**)(r4+16);*(void**)((uint8_t*)b2+12)=b2;*(uint32_t*)(r5+40)=0;*(uint32_t*)(r5+44)=0;*(uint32_t*)(r5+28)=0;*(uint32_t*)(r5+56)=0;*(uint32_t*)(r5+88)=0;*(uint32_t*)(r5+92)=0;return r5;
}
