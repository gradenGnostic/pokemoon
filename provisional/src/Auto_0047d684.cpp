// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0047d760;
extern void* DAT_0047d764;
extern void* DAT_0047d768;
extern void* DAT_0047d76c;
extern void* DAT_0047d770;
extern void* DAT_0047d774;
void* sub_0017a570(uint32_t);
void sub_00232878(void*);
void* sub_00241f3c(void*);
void* sub_00236f28(void*);
void sub_00241f4c(void*,void*);
void sub_0023704c(void*,void*);
void* sub_00240ae0(void*,uint32_t,uint32_t);
void sub_001ca8d0(void*,void*);
void sub_00240bf8(void*,void*);
extern "C" void* Auto_0047d684(void* arg0) __asm__("Auto_0047d684");
extern "C" void* Auto_0047d684(void* arg0) {
uint8_t* src=(uint8_t*)arg0;
uint8_t* r4alloc=(uint8_t*)sub_0017a570(0x68u);
uint8_t* r4;
if(r4alloc==0){
    r4=0;
} else {
    sub_00232878(r4alloc);
    *(void**)r4alloc=DAT_0047d760;
    r4alloc[5]=0;
    uint8_t* r0=(uint8_t*)sub_00241f3c(r4alloc+0x20);
    r0+=0x10;
    r0=(uint8_t*)sub_00236f28(r0);
    r0+=0x8;
    r0=(uint8_t*)sub_00236f28(r0);
    r4=r0-0x38;
    *(void**)r4=DAT_0047d764;
    *(uint32_t*)(r4+8)=0;
    *(uint32_t*)(r4+0x14)=0;
    *(uint32_t*)(r4+0x18)=0;
    *(uint32_t*)(r4+0xc)=0;
    *(uint32_t*)(r4+0x10)=0;
    sub_00241f4c(r4+0x20,*(void**)DAT_0047d768);
    *(uint32_t*)(r4+0x28)=0;
    *(uint32_t*)(r4+0x2c)=0;
    sub_0023704c(r4+0x30,DAT_0047d76c);
    *(void**)r4=DAT_0047d770;
    r4[0x40]=0;
    uint8_t* r0ret=(uint8_t*)sub_00240ae0(r4+0x44,0u,0u);
    *(void**)(r0ret-0x44)=DAT_0047d774;
    r4=r0ret-0x44;
}
sub_001ca8d0(r4,src);
uint8_t v=src[0x40];
*(uint8_t*)(r4+0x40)=v;
sub_00240bf8(r4+0x44,src+0x44);
return (void*)r4;
}
