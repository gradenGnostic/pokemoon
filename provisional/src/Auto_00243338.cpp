// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t DAT_00243398;
extern "C" void* Auto_00243338(void* arg0) __asm__("Auto_00243338");
extern "C" void* Auto_00243338(void* arg0) {
uint8_t* self=(uint8_t*)arg0;
*(void**)self=(void*)DAT_00243398;
void* p8=*(void**)(self+8);
if (p8) {
void (**vt)(void*)=(void (**)(void*))*(void**)p8;
vt[1](p8);
}
void* p4=*(void**)(self+4);
if (p4) {
void (**vt)(void*)=(void (**)(void*))*(void**)p4;
vt[1](p4);
}
void* p12=*(void**)(self+0xc);
if (p12) {
void (**vt)(void*)=(void (**)(void*))*(void**)p12;
vt[1](p12);
}
return arg0;
}
