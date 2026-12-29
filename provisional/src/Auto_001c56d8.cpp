// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_0017c8a0(void*, uint32_t);
extern "C" void FUN_002300ac(void*);
extern "C" void Auto_001c56d8(void* arg0) __asm__("Auto_001c56d8");
extern "C" void Auto_001c56d8(void* arg0) {
void* p=*(void**)((uint8_t*)arg0+0x90);
if(p){
 *(void**)((uint8_t*)arg0+0x90)=0;
 void* vt=*(void**)p;
 reinterpret_cast<void(*)(void*)>(((void**)vt)[1])(p);
}
p=*(void**)((uint8_t*)arg0+0x98);
if(p){
 *(void**)((uint8_t*)arg0+0x98)=0;
 void* vt=*(void**)p;
 reinterpret_cast<void(*)(void*)>(((void**)vt)[1])(p);
}
FUN_0017c8a0((uint8_t*)arg0+0xd0,4);
p=*(void**)((uint8_t*)arg0+0x1a8);
if(p){
 void* vt=*(void**)p;
 reinterpret_cast<void(*)(void*)>(((void**)vt)[1])(p);
 *(void**)((uint8_t*)arg0+0x1a8)=0;
}
FUN_002300ac(arg0);
}
