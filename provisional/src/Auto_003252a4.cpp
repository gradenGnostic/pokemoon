// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_0x103e44(void*,void*);
extern "C" void Auto_003252a4(void* arg0) __asm__("Auto_003252a4");
extern "C" void Auto_003252a4(void* arg0) {
*(uint32_t*)arg0=*(const uint32_t*)(uintptr_t)0x003252F4; if(*(uint32_t*)((uint8_t*)arg0+0x4c)){ void* o=fn_0x103e44(*(void**)((uint8_t*)arg0+0x4c),(void*)*(const uintptr_t*)(uintptr_t)0x003252F8); void* p=*(void**)((uint8_t*)o+0xc); void** vt=*(void***)p; ((void(*)(void*,void*))vt[4])(p,o);} void* r0=*(void**)((uint8_t*)arg0+4); void** vt2=*(void***)r0; ((void(*)(void*,void*))vt2[4])(r0,arg0);
}
