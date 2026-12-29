// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050();
void* FUN_00190d9c(uint32_t);
extern "C" void Auto_00479854(void* arg0, void* arg1) __asm__("Auto_00479854");
extern "C" void Auto_00479854(void* arg0, void* arg1) {
void* t=FUN_00232050(); uint8_t* r7=t?*(uint8_t**)((uint8_t*)t+0xc):(uint8_t*)0; r7=(uint8_t*)((uintptr_t)r7+0x50); void* o=*(void**)r7; ((void(*)(void*))(*(void**)((uint8_t*)o+8)))((void*)r7); *(void**)((uint8_t*)arg0+0)=0; *(void**)((uint8_t*)arg0+4)=0; *(void**)((uint8_t*)arg0+8)=0; void* sb=*(void**)((uint8_t*)arg1+0xe4); void* se=*(void**)((uint8_t*)arg1+0xe8); uint32_t count=(uint32_t)(((uintptr_t)se-(uintptr_t)sb)>>2); uint32_t cap=count<0x20?0x20:count; uint32_t* dst=(uint32_t*)FUN_00190d9c(cap<<2); *(void**)((uint8_t*)arg0+0)=(void*)dst; if(dst){uint32_t* p=(uint32_t*)sb; uint32_t* e=(uint32_t*)se; uint32_t* q=dst; for(;p!=e;++p,++q)*q=*p;} *(void**)((uint8_t*)arg0+4)=(void*)(dst+count); *(void**)((uint8_t*)arg0+8)=(void*)(dst+cap); void* v=*(void**)r7; ((void(*)(void*))(*(void**)((uint8_t*)v+0xc)))((void*)r7);
}
