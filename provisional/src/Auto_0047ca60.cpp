// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0047ca60(void* arg0) __asm__("Auto_0047ca60");
extern "C" uint32_t Auto_0047ca60(void* arg0) {
uint8_t* o=(uint8_t*)arg0; uint8_t* p=o+0x105c; ((void (*)(void*))(*(void**)(*(void**)p+8)))(p); void* q=*(void**)(o+0x10b4); uint32_t v=*(uint32_t*)((uint8_t*)q+0x18); uint32_t flag=0; if(v==0){ uint32_t a=*(uint32_t*)(o+0x10b8); uint32_t b=*(uint32_t*)(o+0x10bc); if(a==b && o[0x1084]!=0) flag=1; } ((void (*)(void*))(*(void**)(*(void**)p+0xc)))(p); return flag;
}
