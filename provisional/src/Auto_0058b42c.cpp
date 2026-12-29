// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_0058b42c(uint8_t* arg0) __asm__("Auto_0058b42c");
extern "C" uint8_t* Auto_0058b42c(uint8_t* arg0) {
uint8_t* r4=arg0; uint8_t* r2=*(uint8_t**)(r4+0x10); if(r2){ uint8_t* r0=*(uint8_t**)r2; while(r0!=r2){ uint8_t* r1=r0; uint8_t* next=*(uint8_t**)r1; uint8_t* prev=*(uint8_t**)(r1+4); *(uint8_t**)prev=next; *(uint8_t**)(next+4)=prev; *(uint32_t*)(r4+0x14)=*(uint32_t*)(r4+0x14)-1; uint8_t* old=*(uint8_t**)(r4+4); *(uint8_t**)r1=old; *(uint8_t**)(r4+4)=r1; r0=next; } uint8_t* fh=*(uint8_t**)(r4+4); *(uint8_t**)r2=fh; *(uint8_t**)(r4+4)=r2; uint8_t* chunk=*(uint8_t**)r4; while(chunk){ uint8_t* nc=*(uint8_t**)chunk; *(uint8_t**)r4=nc; ::operator delete(*(void**)(chunk+8)); ::operator delete(chunk); chunk=nc; } *(uint8_t**)(r4+4)=0; *(uint8_t**)(r4+8)=0; *(uint8_t**)(r4+0xC)=0; } return r4;
}
