// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t G_002331C8_0;
extern void* G_002331C8_1;
extern void* G_002331C8_2;
void FUN_0x1bdbec(void*, int32_t);
extern "C" void Auto_002331c8(int32_t arg0, int32_t arg1) __asm__("Auto_002331c8");
extern "C" void Auto_002331c8(int32_t arg0, int32_t arg1) {
int32_t thisp=arg0; uint32_t* ptr=(uint32_t*)*(uint32_t*)(thisp+4); if(ptr){ uint8_t flag=*(uint8_t*)(thisp+0xc); FUN_0x1bdbec((void*)ptr, flag?1:0); *(uint32_t*)(thisp+4)=0; } if(arg1!=0){ uint8_t flag=*(uint8_t*)(thisp+0xc); *(uint32_t*)(thisp+4)=(uint32_t)arg1; uint8_t g0=G_002331C8_0; if(flag){ if(g0){ void** gv=(void**)&G_002331C8_1; void* obj=*gv; void** vt=*(void***)obj; ((void(*)(void*))vt[2])(gv); uint16_t* p=(uint16_t*)(arg1+0x14); *p=(uint16_t)(*p+1); p=(uint16_t*)(arg1+0x16); *p=(uint16_t)(*p+1); obj=*gv; vt=*(void***)obj; ((void(*)(void*))vt[3])(gv); } else { uint16_t* p=(uint16_t*)(arg1+0x14); *p=(uint16_t)(*p+1); uint16_t* p2=(uint16_t*)(arg1+0x16); *p2=(uint16_t)(*p2+1); } } else { if(g0){ void** gv=(void**)&G_002331C8_2; void* obj=*gv; void** vt=*(void***)obj; ((void(*)(void*))vt[2])(gv); uint16_t* p=(uint16_t*)(arg1+0x14); *p=(uint16_t)(*p+1); obj=*gv; vt=*(void***)obj; ((void(*)(void*))vt[3])(gv); } else { uint16_t* p=(uint16_t*)(arg1+0x14); *p=(uint16_t)(*p+1); } } }
}
