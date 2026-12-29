// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t g_vtable_34854c;
extern void* g_ptr_a;
extern void* g_ptr_b;
extern void* g_ptr_c;
extern "C" void Auto_0034854c(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0034854c");
extern "C" void Auto_0034854c(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t* self=(uint8_t*)arg0;
(void)arg1;(void)arg2;(void)arg3;
void* f=*(void**)(self+0x79c);
*(uintptr_t*)(self+0)=g_vtable_34854c;
if(f!=0){
 void* g=(g_ptr_a!=0)?g_ptr_a:((g_ptr_b!=0)?g_ptr_b:g_ptr_c);
 void** vtbl=*(void***)g;
 ((void(*)(void*,void*))(*(void**)((uint8_t*)vtbl+0x10)))(g,f);
}
void* base=*(void**)(self+4);
void** vtbl2=*(void***)base;
((void(*)(void*,void*))(*(void**)((uint8_t*)vtbl2+0x10)))(base,self);
}
