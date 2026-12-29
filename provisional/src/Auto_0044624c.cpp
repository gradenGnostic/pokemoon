// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x1074BC(uint32_t,uint32_t,uint32_t);
uint32_t sub_0x4A9100(void*,uint16_t);
void sub_0x446348(void*,uint32_t,uint8_t,int8_t,uint8_t);
void sub_0x446774(void*,uint32_t,uint8_t,int8_t,uint8_t,uint32_t,uint32_t);
void sub_0x446C4C(void*,uint32_t,uint8_t,int8_t,uint8_t);
void sub_0x35BE88(uint32_t,uint32_t,uint32_t);
extern "C" void Auto_0044624c(void* arg0, uint16_t* arg1) __asm__("_ZN8Savedata9ZukanData10SetPokeSeeERKN8PokeTool11SimpleParamE");
extern "C" void Auto_0044624c(void* arg0, uint16_t* arg1) {
uint8_t* p=(uint8_t*)arg1; if(p[5]!=0) return; uint16_t species=*(uint16_t*)p; if(species==0||species>802){sub_0x35BE88(0,0,0);return;} if(!sub_0x4A9100(arg0,species)){sub_0x446348(arg0,species,p[3],(int8_t)p[4],p[2]);} sub_0x446774(arg0,species,p[3],(int8_t)p[4],p[2],*(uint32_t*)(p+8),0); sub_0x446C4C(arg0,species,p[3],(int8_t)p[4],p[2]);
}
