// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002e96b0(void* arg0) __asm__("_ZN3app4tool10MenuCursor10StartAnimeEv");
extern "C" void* Auto_002e96b0(void* arg0) {
void* t=arg0; uint8_t* p=(uint8_t*)t; uint32_t ptr; __builtin_memcpy(&ptr,p+0x10,4); void* q=(void*)(uintptr_t)ptr; uint32_t res=((uint32_t(*)(void*,int32_t))0x00499A50)(q,0); if(res==0){ ((void(*)(void*,int32_t,int32_t))0x003537CC)(q,0,1); } ((void(*)(void*,int32_t,int32_t))0x00352E68)(q,0,1); float s0=0.0f; return ((void*(*)(void*,int32_t,float))0x00350C84)(q,0,s0);
}
