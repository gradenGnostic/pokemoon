// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00242418(uint32_t* arg0) __asm__("Auto_00242418");
extern "C" void Auto_00242418(uint32_t* arg0) {
uint8_t* self=(uint8_t*)arg0; *(uint32_t*)self=*(uint32_t*)(uintptr_t)0x002424a0; uint32_t* gptr=*(uint32_t**)(uintptr_t)0x002424a4; uint32_t* obj2=*(uint32_t**)((uint8_t*)gptr+4); if (obj2!=0) { uint32_t* vt=*(uint32_t**)obj2; ((void(*)(void*))(uintptr_t)vt[1])((void*)obj2); } *(uint32_t*)((uint8_t*)gptr+4)=0; uint32_t* r0=(uint32_t*)(((uint32_t*(*)(uint32_t*))(uintptr_t)0x00236f84)((uint32_t*)(self+0x110))); uint8_t* r4=(uint8_t*)r0-8; uint32_t r0b=*(uint32_t*)((uint8_t*)r0-4); if (r0b!=0) { uint32_t* vt=*(uint32_t**)(uintptr_t)r0b; ((void(*)(void*))(uintptr_t)vt[1])((void*)(uintptr_t)r0b); } uint8_t* arg=r4-0xa0; void* r0c=((void*(*)(void*))(uintptr_t)0x001e8360)((void*)arg); uint8_t* tailarg=(uint8_t*)r0c-0x68; ((void(*)(void*))(uintptr_t)0x001b9ee8)((void*)tailarg);
}
