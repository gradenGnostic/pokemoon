// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002367c8(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_002367c8");
extern "C" uint32_t Auto_002367c8(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) {
uint8_t* p=(uint8_t*)arg0; if (p[0x40]!=0) { void* o=*(void**)(p+0x3c); if (o!=0) { uint32_t tmp[5]; tmp[0]=0; uint8_t alt=p[0x2c]; uint32_t res; if (alt!=0) { uint32_t v=*(uint32_t*)((uint8_t*)arg3+8); tmp[1]=((v & 0xFFu)<<24)|((v & 0xFF00u)<<8)|((v>>8)&0xFF00u)|(v>>24); *(uint16_t*)(tmp+2)=(uint16_t)((((*(uint16_t*)((uint8_t*)arg3+6)) & 0xFFu)<<8)|((*(uint16_t*)((uint8_t*)arg3+6))>>8)); uint32_t (*fn)(void*,uint32_t,uint32_t,void*,void*)=(uint32_t(*)(void*,uint32_t,uint32_t,void*,void*))(((uint32_t**)o)[0][4]); res=fn(o,arg1,arg2,(void*)(tmp+1),(void*)tmp); } else { uint32_t (*fn2)(void*,uint32_t,uint32_t,void*)=(uint32_t(*)(void*,uint32_t,uint32_t,void*))(((uint32_t**)o)[0][8]); res=fn2(o,arg1,arg2,tmp); } if (res==4 && p[0x40]!=0) p[0x40]=0; return res; } } return 0;
}
