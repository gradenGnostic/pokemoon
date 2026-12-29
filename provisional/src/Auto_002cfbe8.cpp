// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002d0b98(void*);
extern "C" uint32_t FUN_002d0f08(void*,uint32_t);
extern "C" void FUN_002d1b90(void*);
extern "C" void Auto_002cfbe8(void* arg0) __asm__("Auto_002cfbe8");
extern "C" void Auto_002cfbe8(void* arg0) {
uint8_t* s=(uint8_t*)arg0; FUN_002d0b98((void*)s); uint32_t idx=*(uint32_t*)(s+0x24); uint32_t idxB=FUN_002d0f08((void*)s,idx); uint32_t o4=*(uint32_t*)(s+0x04); uint32_t arrBase=*(uint32_t*)((uint8_t*)(uintptr_t)o4+0x08); uint8_t* initElem=(uint8_t*)(uintptr_t)(arrBase+idx*28u); float s0=*(float*)(initElem+0x1c); float s1=*(float*)(initElem+0x20); float s2=*(float*)(initElem+0x24); uint32_t cnt=*(uint32_t*)((uint8_t*)(uintptr_t)o4+0x0c); float f=*(float*)((uint8_t*)(uintptr_t)o4+0x24); uint32_t cur=idxB; if (cnt!=1){ for (uint32_t i=0;i<cnt-1;++i){ s0+=f; ++cur; if (cur>=cnt){ cur=0; s0-=f*(float)cnt;} uint8_t* bytes=(uint8_t*)(uintptr_t)*(uint32_t*)(s+0x14); uint8_t bi=bytes[cur]; uint8_t* elem=(uint8_t*)(uintptr_t)(arrBase+bi*28u); *(float*)(elem+0x1c)=s0; *(float*)(elem+0x20)=s1; *(float*)(elem+0x24)=s2; uint8_t b=*(uint8_t*)(elem+0x44); b=(b&0xef)|0x10; *(uint8_t*)(elem+0x44)=b;} } FUN_002d1b90((void*)s);
}
