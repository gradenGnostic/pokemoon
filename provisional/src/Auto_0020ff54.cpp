// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0019d754(void*);
void FUN_0017a54c(void*);
extern "C" void Auto_0020ff54(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_0020ff54");
extern "C" void Auto_0020ff54(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) {
uint8_t* self=(uint8_t*)arg0; void* m1=*(void**)(self+0x10); *(uint32_t*)self=*(uint32_t*)(uintptr_t)0x0020FFB4; if(m1!=0){ void** vt=*(void***)m1; ((void(*)(void*))vt[3])(m1); *(uint32_t*)(self+0x10)=0; } void* m2=*(void**)(self+0x14); if(m2!=0){ void** vt=*(void***)m2; ((void(*)(void*))vt[1])(m2); } void* r=FUN_0019d754((void*)self); FUN_0017a54c(r);
}
