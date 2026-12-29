// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x0036E348(void*);
void fn_0x0036E434(void*);
extern "C" void Auto_0049c7f4(void* arg0) __asm__("Auto_0049c7f4");
extern "C" void Auto_0049c7f4(void* arg0) {
uint8_t* o=(uint8_t*)arg0;
uint8_t* q=0;
if(*(uint32_t*)(o+0x6C)&1){ q=o+0x50; fn_0x0036E348(q); }
void* cur=*(void**)(o+0x78);
void* end=(uint8_t*)o+0x74;
void* base=*(void**)(o+0x80);
while((uintptr_t)cur-(uintptr_t)base != (uintptr_t)end-(uintptr_t)base){ cur=*(void**)((uint8_t*)cur+4); }
if(q) fn_0x0036E434(q);
}
