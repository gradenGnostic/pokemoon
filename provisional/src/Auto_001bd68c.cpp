// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0023349c(void*, void*);
void FUN_001bc69c(void*, void*, uint32_t, uint32_t);
void FUN_001bdbec(void*, uint32_t);
void FUN_00233580(void*);
extern "C" uint32_t Auto_001bd68c(void* arg0) __asm__("Auto_001bd68c");
extern "C" uint32_t Auto_001bd68c(void* arg0) {
uint8_t* p=(uint8_t*)arg0; uint8_t buf[0x20]; FUN_0023349c(buf,p); uint16_t flags=*(uint16_t*)(p+0x30); if (flags&0x20){*(uint32_t*)(buf+0x10)=0; uint32_t* r1=(uint32_t*)(buf+0x10); FUN_001bc69c(p,r1,1,1);} else {FUN_0023349c(buf+0x10,p); uint16_t f=*(uint16_t*)(p+0x30); f=(uint16_t)(f&~1u); *(uint16_t*)(p+0x30)=f; FUN_001bdbec(p,0); uint32_t r1v=*(uint32_t*)(p+0x58)>>22; uint8_t* gptr=*reinterpret_cast<uint8_t**>((uintptr_t)0x001BD74C); uint32_t r0v=*(uint32_t*)(gptr+0x28); if (r1v==r0v){uint32_t val=*(uint32_t*)(p+0x1c); if (val!=0){uint32_t flag=*(uint8_t*)(p+0x24)?1u:0u; FUN_001bdbec((void*)(uintptr_t)val,flag); *(uint32_t*)(p+0x1c)=0;}} FUN_00233580(buf+0x10);} FUN_00233580(buf); return 1;
}
