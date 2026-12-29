// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00486fc0(void*,uint32_t);
void* FUN_00487030(void*);
float FUN_00487220(void*);
uint8_t FUN_004871fc(void*);
uint8_t FUN_004871d4(void*);
void FUN_00487060(void*,void*,void*,uint32_t);
void* FUN_0048714c(void*);
void FUN_004b4afc(void*,void*);
uint8_t FUN_0048703c(void*);
uint8_t FUN_00487184(void*);
uint8_t FUN_004871ac(void*);
extern uint32_t threshold_00488e48;
extern "C" uint32_t Auto_00488ddc(uint8_t* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_00488ddc");
extern "C" uint32_t Auto_00488ddc(uint8_t* arg0, uint32_t* arg1, uint32_t arg2) {
uint8_t* self=arg0; uint32_t* out=arg1; uint32_t param=arg2; void* a=FUN_00486fc0(*(void**)(self+4),param); void* r6=FUN_00487030(a); float f=FUN_00487220(r6); *(float*)(void*)out=f; uint8_t* ob=(uint8_t*)out; ob[9]=FUN_004871fc(r6); ob[10]=FUN_004871d4(r6); FUN_00487060(r6,ob+11,ob+12,2); void* x=FUN_0048714c(r6); FUN_004b4afc(ob+4,x); if(*(uint32_t*)(*(uint32_t*)self+8)>=threshold_00488e48){ob[14]=FUN_0048703c(r6); ob[15]=FUN_00487184(r6); ob[16]=FUN_004871ac(r6);} else {ob[14]=0x40; ob[15]=0; ob[16]=FUN_004871ac(r6);} return 1;
}
