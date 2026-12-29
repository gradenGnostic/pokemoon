// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c1440(void* arg0, void* arg1) __asm__("Auto_002c1440");
extern "C" void Auto_002c1440(void* arg0, void* arg1) {
uint8_t* self=(uint8_t*)arg0; uint8_t* param=(uint8_t*)arg1; *(uint32_t*)(self+0x80)=*(uint32_t*)(param+8); uint32_t bits=*(uint32_t*)(param+4); uint32_t pop=0; for(uint32_t t=bits;t;t>>=1) if(t&1) ++pop; void* obj=*(void**)param; void* ovt=*(void**)obj; void* cap=((void*(*)(void*))(*(void**)((uint8_t*)ovt+0x10)))(obj); if((uintptr_t)pop>(uintptr_t)cap){ void* svt=*(void**)self; ((void(*)(void*))(*(void**)((uint8_t*)svt+0x0c)))(self); return; } uint32_t b=*(uint32_t*)(param+4); uint32_t idx=0; while(b){ if(b&1){ void* o=*(void**)param; void* ov=*(void**)o; void* p=((void*(*)(void*,void*))(*(void**)((uint8_t*)ov+0x08)))(o,self); if(idx<=15){ *(void**)(self+0x90+idx*4)=p; *((uint8_t*)p+4)=(uint8_t)idx; *((uint8_t*)p+0x79)=*(uint8_t*)(self+0x2e); } } b>>=1; ++idx; } *(void**)(self+0x84)=*(void**)param;
}
