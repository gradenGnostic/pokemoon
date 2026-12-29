// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_003248c0(void* arg0) __asm__("Auto_003248c0");
extern "C" void* Auto_003248c0(void* arg0) {
*(uint32_t*)arg0=*(const uint32_t*)(uintptr_t)0x00324984; *(uint32_t*)((uint8_t*)arg0+4)=0; void** ga=(void**)(uintptr_t)0x0032497C; void** gb=(void**)(uintptr_t)0x00324980; void* a=*ga; void* b=*gb; if(a||b){ if(a) *(void**)((uint8_t*)arg0+4)=a; else if(b) *(void**)((uint8_t*)arg0+4)=b;} *ga=0; *(uint32_t*)arg0=*(const uint32_t*)(uintptr_t)0x00324990; *(uint32_t*)((uint8_t*)arg0+8)=*(const uint32_t*)(uintptr_t)0x00324990+0x14; void** g2=(void**)(uintptr_t)0x0032498C; void* p=*g2; if(p){ (*(uint32_t*)((uint8_t*)p+0x10))++;} return arg0;
}
