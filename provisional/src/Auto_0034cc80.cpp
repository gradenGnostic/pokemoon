// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0034cd24;
extern uint32_t* DAT_0034cd2c;
extern uint32_t DAT_0034cd28;
extern uint32_t* DAT_0034cd30;
extern uint32_t* DAT_0034cd34;
extern uint32_t DAT_0034cd38;
extern "C" void* Auto_0034cc80(void* arg0) __asm__("Auto_0034cc80");
extern "C" void* Auto_0034cc80(void* arg0) {
uint8_t* base=(uint8_t*)arg0; uint8_t* r4=base+0x1c; uint8_t* r5=r4+0x20; *(uint32_t*)(r4+0)=DAT_0034cd24; *(uint32_t*)(r4+4)=0; *(uint32_t*)(r4+8)=0; *(uint32_t*)(r4+12)=0; *(uint32_t*)(r4+16)=0; *(uint32_t*)(r4+20)=0; *(uint32_t*)(base+0x34)=0; *(uint32_t*)(base+0x38)=0; *(uint32_t*)(r5+0)=DAT_0034cd28; *(uint32_t*)(r5+4)=0; uint32_t a=*DAT_0034cd2c; uint32_t b=*DAT_0034cd30; if((a|b)!=0){ *(uint32_t*)(r5+4)=(a!=0)?a:b; } else { *(uint32_t*)(r5+4)=*DAT_0034cd34; } *DAT_0034cd2c=0; uint32_t v0=DAT_0034cd38; *(uint32_t*)(r4+0)=v0; *(uint32_t*)(r5+0)=v0+0x10; *(uint32_t*)(r5+8)=0; return arg0;
}
