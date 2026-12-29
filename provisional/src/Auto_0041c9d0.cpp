// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0041c9d0(uint32_t* arg0) __asm__("Auto_0041c9d0");
extern "C" void Auto_0041c9d0(uint32_t* arg0) {
uint32_t* self=(uint32_t*)arg0;
uint32_t** global=(uint32_t**)0x0041cab8;
float a=*(float*)0x0041cab0;
float b=*(float*)0x0041cab4;
float c=*(float*)0x0041caac;
float locals[8];
locals[0]=a;
locals[1]=a;
locals[2]=b;
locals[3]=c;
uint32_t* g=*global;
((void(*)(void*,uint32_t,void*,uint32_t,float))0x0034b7b8)((void*)g,0,locals,0xff,c);
if(*(uint32_t*)((uint8_t*)self+0x98)){
  locals[4]=c;
  locals[5]=c;
  locals[6]=c;
  locals[7]=c;
  ((void(*)(void*,uint32_t,void*,float))0x0034a6dc)((void*)g,1,locals+4,c);
}
}
