// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0017bfe8;
void* FUN_001c9270(void*);
void* FUN_0017a54c(void*);
extern "C" void Auto_0017bf84(uint32_t* arg0) __asm__("Auto_0017bf84");
extern "C" void Auto_0017bf84(uint32_t* arg0) {
uint8_t* r4=(uint8_t*)arg0; void* r1=(void*)(uintptr_t)*(uint32_t*)(r4+12); *(uint32_t*)r4=(uint32_t)(uintptr_t)DAT_0017bfe8; if(r1!=0){void* r0=(void*)(uintptr_t)*(uint32_t*)r1; ((void(*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)r0+4))(r1); *(uint32_t*)(r4+12)=0;} void* r0=(void*)(uintptr_t)*(uint32_t*)(r4+16); if(r0!=0){void* r1v=(void*)(uintptr_t)*(uint32_t*)r0; ((void(*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)r1v+4))(r0); *(uint32_t*)(r4+16)=0;} r0=FUN_001c9270(r4); FUN_0017a54c(r0);
}
