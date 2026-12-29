// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00304374(void* arg0) __asm__("_ZN3app4tool8PaneList32CommonAdjustmentListScrollAndPosEPNS1_11SETUP_PARAME");
extern "C" void Auto_00304374(void* arg0) {
void* p=arg0; if(!p){ ((void(*)(uint32_t,uint32_t,uint32_t,uint32_t))0x0035BE88)(0u,0u,0u,0u); return; } uint8_t* t=(uint8_t*)p; uint32_t total,cur; __builtin_memcpy(&total,t+0x10,4); __builtin_memcpy(&cur,t+0x14,4); float s0; __builtin_memcpy(&s0,t+0x1c,4); uint32_t diff=(cur<=total)?(total-cur):0u; float s1=(float)diff; if(s0>s1) s0=s1; uint32_t r1; if(diff!=0) r1=cur-1u; else if(total!=0) r1=total-1u; else r1=0u; __builtin_memcpy(t+0x1c,&s0,4); uint32_t pos; __builtin_memcpy(&pos,t+0x18,4); if(pos>r1) pos=r1; __builtin_memcpy(t+0x18,&pos,4);
}
