// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint8_t G_0x4e0bc8[8192];
void* f_0x25c20c(void*,uint32_t);
void* f_0x25f2c8(void*,uint32_t);
void f_0x30299c(void*,uint32_t,uint32_t);
extern "C" void Auto_004e0bc8() __asm__("Auto_004e0bc8");
extern "C" void Auto_004e0bc8() {
uint8_t* base=G_0x4e0bc8;
*(uint32_t*)(base+0x10)=0;
uint32_t* p=(uint32_t*)(base+0x14);
p[0]=0;p[1]=(uint32_t)-1;
uint8_t* r6=base+0x1c;
uint8_t* r7=base+0xa3c;
uint32_t r5=0;
for(;r5<0x18;++r5){
 void* r0=f_0x25c20c(r6,r5);
 uint8_t* r8=base+0x15dc+r5*4;
 *(void**)r8=r0;
 r6+=0x6c;
 void* r0b=f_0x25f2c8(r7,r5);
 r7+=0x7c;
 void* r1=*(void**)r8;
 *(uint32_t*)((uint8_t*)r1+0x68)=(uint32_t)(uintptr_t)r0b;
}
f_0x30299c(base,0,0);
}
