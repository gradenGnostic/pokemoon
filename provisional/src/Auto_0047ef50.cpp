// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0047eff4;
extern void* DAT_0047eff8;
extern uint8_t DAT_0047effc[];
extern void* DAT_0047f000;
void* sub_0017a570(uint32_t);
void* sub_00232878(void*);
void* sub_00236f28(void*);
void sub_0023704c(void*,void*);
void sub_002370ac(void*,void*);
extern "C" void* Auto_0047ef50(void* arg0) __asm__("Auto_0047ef50");
extern "C" void* Auto_0047ef50(void* arg0) {
uint8_t* src=(uint8_t*)arg0;
uint8_t* r4=(uint8_t*)sub_0017a570(0x1cu);
if(r4==0)return r4;
r4=(uint8_t*)sub_00232878(r4);
*(void**)r4=DAT_0047eff4;
r4[5]=0;
uint8_t* r0=(uint8_t*)sub_00236f28(r4+8);
r4=r0-8;
*(void**)r4=DAT_0047eff8;
sub_0023704c(r4+8,(void*)DAT_0047effc);
*(void**)(r4+0x18)=DAT_0047f000;
*(uint32_t*)(r4+0x10)=3u;
r4[0x14]=0;
uint8_t v=src[5];
uint8_t* r1=src+8;
r4[5]=v;
sub_002370ac(r4+8,r1);
*(uint32_t*)(r4+0x10)=*(uint32_t*)(src+0x10);
r4[0x14]=src[0x14];
*(void**)(r4+0x18)=*(void**)(src+0x18);
return (void*)r4;
}
