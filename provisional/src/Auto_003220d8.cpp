// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x321e04(void*);
void fn_0x100f1c(void*,void*,uint32_t,uint32_t);
void fn_0x108d58(void*);
void fn_0x30181c(void*);
void svc_0x00000023(void*);
extern "C" void Auto_003220d8(void* arg0) __asm__("Auto_003220d8");
extern "C" void Auto_003220d8(void* arg0) {
*(uint32_t*)arg0=*(const uint32_t*)(uintptr_t)0x00322170; fn_0x321e04(arg0); for(uint32_t i=0;i<6;i++){ uint32_t* slot=(uint32_t*)((uint8_t*)arg0+0x28+i*4); if(*slot){ svc_0x00000023((void*)(uintptr_t)*slot); *slot=0; } } fn_0x100f1c((uint8_t*)arg0+0x40,(void*)*(const uintptr_t*)(uintptr_t)0x00322174,8,7); fn_0x100f1c((uint8_t*)arg0+0x28,(void*)*(const uintptr_t*)(uintptr_t)0x00322178,4,6); uint32_t* slot20=(uint32_t*)((uint8_t*)arg0+0x20); fn_0x108d58(slot20); if(*slot20){ svc_0x00000023((void*)(uintptr_t)*slot20); *slot20=0;} fn_0x30181c(arg0);
}
