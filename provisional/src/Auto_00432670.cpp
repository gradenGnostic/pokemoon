// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004977ac(void*, uint32_t);
void FUN_0032db98(void*);
void* FUN_0049780c(void*, uint32_t);
uint32_t FUN_0032cea8(void*, void*);
void FUN_0032dacc(void*, void*);
extern "C" void Auto_00432670(void* arg0) __asm__("Auto_00432670");
extern "C" void Auto_00432670(void* arg0) {
uint8_t* r4=(uint8_t*)arg0 + 0x1000; uint8_t v=*(r4 + 0x228); uint32_t val; if(v==0) val=0x12u; else if(v==1) val=0x1Au; else if(v==2) val=0x0Du; else if(v==3) val=0x39u; else val=*(uint32_t*)(r4 + 0x2AC); *(uint32_t*)(r4 + 0x2AC)=val; { uint8_t* obj=(uint8_t*)arg0 + 0x1260; if(FUN_004977ac(obj, *(uint32_t*)(r4 + 0x2AC))==0){ *(uint32_t*)(r4 + 0x2A8)=0; return; } else { uint8_t spbuf[12]; FUN_0032db98(spbuf); FUN_0032dacc(spbuf, FUN_0049780c(obj, *(uint32_t*)(r4 + 0x2AC))); *(uint32_t*)(r4 + 0x2A8)=FUN_0032cea8(*(void**)(r4 + 0x238), spbuf); return; } }
}
