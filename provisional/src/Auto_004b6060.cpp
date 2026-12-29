// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_004b6060(float arg0) __asm__("Auto_004b6060");
extern "C" float Auto_004b6060(float arg0) {
uint32_t u=*(uint32_t*)&arg0;
int32_t e=(int32_t)((u>>23)&0xffu)-127;
if(e>=23) return arg0;
if(e<0){
 if(!(u&0x80000000u)) return 0.0f;
 if(u<<1) return -1.0f;
 return -0.0f;
}
uint32_t mask=0x007fffffu>>e;
if((u&mask)==0u) return arg0;
if(u&0x80000000u) u+=0x00800000u>>e;
u&=~mask;
return *(float*)&u;
}
