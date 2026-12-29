// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_0057dc00;
extern uint8_t* DAT_0057dc04;
extern uint8_t* DAT_0057dc08;
extern uint8_t* DAT_0057dc0c;
extern uint8_t* DAT_0057dc10;
extern uint8_t* DAT_0057dc14;
extern "C" uint8_t* Auto_0057db24(uint8_t* arg0) __asm__("Auto_0057db24");
extern "C" uint8_t* Auto_0057db24(uint8_t* arg0) {
uint8_t* r4=arg0; *(uint8_t**)r4=DAT_0057dc08; *(uint32_t*)(r4+4)=0; uint8_t* r0=DAT_0057dc00; uint8_t* r1=DAT_0057dc04; if(r0==0) r0=r1; *(uint8_t**)(r4+4)=r0; DAT_0057dc00=0; *(uint8_t**)r4=DAT_0057dc10; *(uint32_t*)(r4+8)=0; *(uint32_t*)(r4+0xC)=0; *(uint32_t*)(r4+0x10)=0; *(uint32_t*)(r4+0x14)=0; *(uint32_t*)(r4+0x18)=0; for(uint32_t i=0;i<256;i++){ *(uint32_t*)(r4+i*4+0x1C)=0; *(uint32_t*)(r4+i*4+0x81C)=0; *(uint32_t*)(r4+i*4+0xC1C)=0; } for(uint32_t i=0;i<256;i++){ *(uint32_t*)(r4+i*4+0x41C)=0; } *(uint8_t**)r4=DAT_0057dc14; return r4;
}
