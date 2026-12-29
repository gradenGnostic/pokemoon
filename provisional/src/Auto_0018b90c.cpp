// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00210b30(void*);
void FUN_0017a54c(void*);
extern "C" void Auto_0018b90c(void* arg0) __asm__("Auto_0018b90c");
extern "C" void Auto_0018b90c(void* arg0) {
uint8_t* self=(uint8_t*)arg0; void* m1=*(void**)(self+0x1c); *(uint32_t*)self=*(uint32_t*)(uintptr_t)0x0018B964; if(m1!=0){ void** vt=*(void***)m1; ((void(*)(void*))vt[1])(m1); } void* m2=*(void**)(self+0x18); if(m2!=0){ void** vt=*(void***)m2; ((void(*)(void*))vt[1])(m2); } void* r=FUN_00210b30((void*)self); FUN_0017a54c(r);
}
