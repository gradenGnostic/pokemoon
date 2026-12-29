// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_0036a36c(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_0036a36c");
extern "C" uint32_t* Auto_0036a36c(uint32_t* arg0, uint32_t* arg1) {
uint32_t inner=*(uint32_t*)((uint8_t*)arg0+0x24); uint32_t n=*(uint32_t*)((uint8_t*)(uintptr_t)inner+0xCC); if(n==0) return (uint32_t*)0; uint32_t* p=((uint32_t*(*)(uint32_t,void*)) (uintptr_t)0x004B4968)(n<<2,(void*)arg1); if(p!=(uint32_t*)0){ uint32_t src=*(uint32_t*)(uintptr_t)0x0036A3DC; p=((uint32_t*(*)(uint32_t*,uint32_t*,uint32_t,uint32_t)) (uintptr_t)0x00100050)(p,(uint32_t*)(uintptr_t)src,4,n);} *(uint32_t*)((uint8_t*)arg0+0x34)=(uint32_t)(uintptr_t)p; return p;
}
