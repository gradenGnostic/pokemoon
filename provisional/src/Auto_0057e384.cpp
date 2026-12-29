// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_0057e428;
extern uint8_t* DAT_0057e42c;
extern uint8_t* DAT_0057e430;
extern uint8_t* DAT_0057e434;
extern uint8_t* DAT_0057e438;
extern uint8_t* DAT_0057e43c;
extern "C" uint8_t* Auto_0057e384(uint8_t* arg0) __asm__("Auto_0057e384");
extern "C" uint8_t* Auto_0057e384(uint8_t* arg0) {
uint8_t* r4=arg0; uint32_t r6=0; *(uint8_t**)r4=DAT_0057e428; *(uint32_t*)(r4+4)=0; *(uint32_t*)(r4+8)=0; *(uint32_t*)(r4+0xC)=0; *(uint32_t*)(r4+0x10)=0; *(uint32_t*)(r4+0x14)=0; *(uint32_t*)(r4+0x18)=0; *(uint32_t*)(r4+0x1C)=0; uint8_t* r5=r4+0x20; *(uint8_t**)r5=DAT_0057e434; *(uint32_t*)(r5+4)=0; uint8_t* r0=DAT_0057e42c; uint8_t* r1=DAT_0057e430; if(r0!=0 || r1!=0){ if(r0==0){ if(r1!=0) r0=r1; else { r0=0; r0=DAT_0057e438; } } *(uint8_t**)(r5+4)=r0; } DAT_0057e42c=0; uint8_t* r0f=DAT_0057e43c; *(uint8_t**)r4=r0f; *(uint8_t**)(r4+0x20)=r0f+0x10; *(uint32_t*)(r4+0x28)=0; return r4;
}
