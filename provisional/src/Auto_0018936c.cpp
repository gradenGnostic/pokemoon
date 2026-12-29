// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001893e8;
void FUN_00232228(void);
void* FUN_00232e8c(void*);
void* FUN_001b241c(void*);
void* FUN_001c9270(void*);
void FUN_0017a54c(void);
extern "C" void Auto_0018936c(uint32_t* arg0) __asm__("Auto_0018936c");
extern "C" void Auto_0018936c(uint32_t* arg0) {
*arg0=DAT_001893e8; uint32_t* r1=(uint32_t*)(uintptr_t)arg0[3]; if(r1){ uint32_t* r0=(uint32_t*)(uintptr_t)r1[0]; ((void(*)(void*))r0[1])((void*)r1); } uint32_t* r0=(uint32_t*)(uintptr_t)arg0[9]; if(r0){ uint32_t* r1=(uint32_t*)(uintptr_t)r0[0]; ((void(*)(void*))r1[1])((void*)r0); } FUN_00232228(); void* p=FUN_00232e8c((void*)(arg0+10)); p=FUN_001b241c((void*)((uint8_t*)p-0x18)); p=FUN_001c9270((void*)((uint8_t*)p-0x10)); FUN_0017a54c();
}
