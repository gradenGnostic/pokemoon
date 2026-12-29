// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0018fac8(void*, uint32_t, void*);
void FUN_001824ac(void*, void*, void*, void*);
void FUN_00186b04(void*, void*);
void* FUN_00233580(void*);
void* FUN_0017cad8(void*);
void FUN_0017a54c(void*);
extern "C" void Auto_00190090(void* arg0) __asm__("Auto_00190090");
extern "C" void Auto_00190090(void* arg0) {
uint8_t* self=(uint8_t*)arg0; uint32_t g0=*(uint32_t*)(uintptr_t)0x00190128U; *(uint32_t*)self=g0; if(*(uint8_t*)(self+0x10)==1){uint32_t g1=*(uint32_t*)(uintptr_t)0x0019012CU; uint32_t ret=FUN_0018fac8(arg0,4,(void*)(uintptr_t)g1); if(ret==0){uint32_t g2=*(uint32_t*)(uintptr_t)0x00190130U; uint32_t g3=*(uint32_t*)(uintptr_t)0x00190134U; FUN_001824ac((void*)(uintptr_t)g3,(void*)(uintptr_t)g2,(void*)(uintptr_t)0xe000000eU,(void*)(uintptr_t)0);}} void* o=*(void**)(self+0x88); void* o1=*(void**)(self+0x8c); FUN_00186b04(o,o1); *(uint32_t*)(self+0x8c)=0; if(o!=0){void** vt=*(void***)o; void* fn=*(void**)((uint8_t*)vt+4); ((void(*)(void*))(uintptr_t)fn)(o);} void* a=FUN_00233580(self+0x78); a=(uint8_t*)a-0x10; a=FUN_00233580(a); a=(uint8_t*)a-0x68; void* c=FUN_0017cad8(a); FUN_0017a54c(c);
}
