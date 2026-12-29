// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_00489670(void*);
extern "C" uint32_t Auto_00486598(void* arg0, uint32_t arg1, uint16_t* arg2) __asm__("Auto_00486598");
extern "C" uint32_t Auto_00486598(void* arg0, uint32_t arg1, uint16_t* arg2) {
uint8_t* self=(uint8_t*)arg0; void* o0=*(void**)(self+4); uint32_t r5=sub_00489670(o0); void* o1=*(void**)(self+8); if(o1!=nullptr){ uint8_t flag=*((uint8_t*)o1+4); uint32_t r0=0; if(flag!=0){ using Fn=uint32_t(*)(void*,uint32_t,uint16_t*); Fn f=*(Fn*)(*(void**)o1+0x40); r0=f(o1,arg1,arg2); } r5|=r0; } return r5;
}
