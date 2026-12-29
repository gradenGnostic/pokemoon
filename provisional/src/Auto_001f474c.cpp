// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00242098(void*);
void* FUN_001ba498(void*);
void* FUN_00233580(void*);
void* FUN_001b9ee8(void*);
void FUN_0017a54c(void*);
extern "C" void Auto_001f474c(uint32_t* arg0) __asm__("Auto_001f474c");
extern "C" void Auto_001f474c(uint32_t* arg0) {
uint8_t* self=(uint8_t*)(uintptr_t)arg0;
*(void**)self=(void*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x001F47F0;
void* p70=*(void**)(self+0x70);
if (p70!=0){uint32_t** vt=(uint32_t**)p70;((void(*)(void*))(uintptr_t)vt[0][1])((void*)p70);}
void* p74=*(void**)(self+0x74);
if (p74!=0){uint32_t** vt=(uint32_t**)p74;((void(*)(void*))(uintptr_t)vt[0][1])((void*)p74);}
void* p88=*(void**)(self+0x88);
if (p88!=0){uint32_t** vt=(uint32_t**)p88;((void(*)(void*))(uintptr_t)vt[0][1])((void*)p88);}
void* p6c=*(void**)(self+0x6c);
FUN_00242098(p6c);
uint8_t flag=*(uint8_t*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x001F47F4;
if (flag!=0) *(uint8_t*)(self+0x98)=0;
void* p=FUN_001ba498((void*)(self+0x8c));
void* p2=(uint8_t*)p-0x14;
void* r=FUN_00233580(p2);
void* r2=(uint8_t*)r-0x78;
void* r3=FUN_001b9ee8(r2);
FUN_0017a54c(r3);
}
