// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00160884;
void FUN_002302d8(void*);
void FUN_0017a54c(void);
extern "C" void Auto_0016082c(uint32_t* arg0) __asm__("Auto_0016082c");
extern "C" void Auto_0016082c(uint32_t* arg0) {
*arg0=DAT_00160884; uint32_t* r1=(uint32_t*)(uintptr_t)arg0[15]; if(r1){ uint32_t* r0=(uint32_t*)(uintptr_t)r1[0]; ((void(*)(void*))r0[1])((void*)r1); } uint32_t* r0=(uint32_t*)(uintptr_t)arg0[16]; if(r0){ uint32_t* r1=(uint32_t*)(uintptr_t)r0[0]; ((void(*)(void*))r1[1])((void*)r0); } FUN_002302d8((void*)arg0); FUN_0017a54c();
}
