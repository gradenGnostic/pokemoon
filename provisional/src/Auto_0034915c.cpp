// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t g_vtable_34915c;
extern "C" void Auto_0034915c(void* arg0) __asm__("Auto_0034915c");
extern "C" void Auto_0034915c(void* arg0) {
uint8_t* self=(uint8_t*)arg0;
void* f=*(void**)(self+0x50);
*(uintptr_t*)(self+0)=g_vtable_34915c;
if(f!=0){
 void** vtbl=*(void***)f;
 ((void(*)(void*))(*(void**)((uint8_t*)vtbl+4)))(f);
}
void* base=*(void**)(self+4);
void** vtbl2=*(void***)base;
((void(*)(void*,void*))(*(void**)((uint8_t*)vtbl2+0x10)))(base,self);
}
