// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004ac57c(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_004ac57c");
extern "C" void Auto_004ac57c(void* arg0, uint32_t arg1, void* arg2) {
uint8_t* obj=(uint8_t*)arg0-0x80;
if (*(uint32_t*)((uint8_t*)arg0+8)!=0) {
uint32_t stk[8];
const uint32_t* src=(const uint32_t*)0x004AC5E4;
for (uint32_t i=0;i<8;++i) stk[i]=src[i];
uint8_t* s=*(uint8_t**)(obj+0xac);
uint32_t idx=s[0x0e];
uint32_t* e=stk+idx*2;
uint32_t second=e[1];
uint32_t first=e[0];
void* r0p;
uintptr_t fn;
if ((second&1)==0) {
r0p=(void*)(obj+((int32_t)second>>1));
fn=first;
} else {
void* b=(void*)(obj+((int32_t)second>>1));
r0p=b;
void* v=*(void**)b;
fn=*(uintptr_t*)((uint8_t*)v+first);
}
reinterpret_cast<void(*)(void*,uint32_t)>(fn)(r0p,arg1);
}
}
