// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001f58dc;
void* sub_245a60(void);
void* sub_1ac764(void*);
void sub_17a54c(void*);
extern "C" void Auto_001f588c(uint32_t* arg0) __asm__("Auto_001f588c");
extern "C" void Auto_001f588c(uint32_t* arg0) {
uint8_t* b=(uint8_t*)arg0;
*(uint32_t*)b=DAT_001f58dc;
void* o=sub_245a60();
void* p=(uint8_t*)o+0x50;
void** vt=(void**)*(void**)p;
((void(*)(void*))vt[2])(p);
*(uint32_t*)(b+0x40)=0;
vt=(void**)*(void**)p;
((void(*)(void*))vt[3])(p);
sub_17a54c(sub_1ac764((void*)arg0));
}
