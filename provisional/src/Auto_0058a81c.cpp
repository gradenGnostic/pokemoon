// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_0058a81c(uint8_t* arg0) __asm__("Auto_0058a81c");
extern "C" uint8_t* Auto_0058a81c(uint8_t* arg0) {
uint8_t* r4=arg0; uint8_t* r5=*(uint8_t**)(r4+0x10); if(r5){ uint8_t* r6=*(uint8_t**)r5; while(r6!=r5){ uint8_t* r2=*(uint8_t**)(r6+4); uint8_t* next=*(uint8_t**)r6; *(uint8_t**)r2=next; *(uint8_t**)(next+4)=r2; *(uint32_t*)(r4+0x14)=*(uint32_t*)(r4+0x14)-1; uint8_t* vp=*(uint8_t**)(r6+8); ((void(*)(void*))*(void**)vp)(r6+8); uint8_t* old=*(uint8_t**)(r4+4); *(uint8_t**)r6=old; *(uint8_t**)(r4+4)=r6; r6=next; } uint8_t* fh=*(uint8_t**)(r4+4); *(uint8_t**)r5=fh; *(uint8_t**)(r4+4)=r5; uint8_t* chunk=*(uint8_t**)r4; while(chunk){ uint8_t* nc=*(uint8_t**)chunk; *(uint8_t**)r4=nc; ::operator delete(*(void**)(chunk+8)); ::operator delete(chunk); chunk=nc; } *(uint8_t**)(r4+4)=0; *(uint8_t**)(r4+8)=0; *(uint8_t**)(r4+0xC)=0; } return r4;
}
