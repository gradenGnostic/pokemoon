// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002366a8(uint32_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002366a8");
extern "C" uint32_t Auto_002366a8(uint32_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* p=(uint8_t*)arg0; void* o=*(void**)(p+0x3c); if (o!=0) { uint16_t local; uint16_t h=*(uint16_t*)((uint8_t*)arg1+6); local=(uint16_t)(((h & 0xFFu)<<8)|((h>>8)&0xFFu)); uint32_t (*fn)(void*,void*)=(uint32_t(*)(void*,void*))(((uint32_t**)o)[0][2]); uint32_t ok=fn(o,&local); if (ok!=0) { uint16_t h2=local; *(uint16_t*)((uint8_t*)arg1+6)=(uint16_t)(((h2 & 0xFFu)<<8)|((h2>>8)&0xFFu)); void* o2=*(void**)(p+0x3c); void (*fn2)(void*,uint32_t)=(void(*)(void*,uint32_t))(((uint32_t**)o2)[0][10]); fn2(o2,0x40); p[4]=1; float* src=(float*)((uint8_t*)arg1+4); float* dst=(float*)(p+0x0c); for (int i=0;i<7;i++) dst[i]=src[i]; return 1; } } return 0;
}
