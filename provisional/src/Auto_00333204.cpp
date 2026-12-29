// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00333204(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_00333204");
extern "C" void* Auto_00333204(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uint8_t* self=(uint8_t*)arg0; ((void*(*)(void*,const void*,uint32_t))0x2fec20)(self+0x78,arg1,0x40); ((void(*)(void*,void*))0x301a98)(self+0x2c,self+0x78); const uint32_t* p=(const uint32_t*)arg1; *(uint32_t*)(self+0xb8)=p[16]; *(uint32_t*)(self+0x70)=arg3; *(float*)(self+0x74)=arg4; uint32_t fieldbc=*(uint32_t*)(self+0xbc); if(fieldbc!=0){ void* obj=*(void**)(self+4); void** vt=*(void***)obj; ((void(*)(void*,uint32_t))vt[4])(obj,fieldbc); *(uint32_t*)(self+0xbc)=0; } uint32_t size=arg3+(arg3<<3); size<<=4; void* obj=*(void**)(self+4); void** vt=*(void***)obj; void* alloc=((void*(*)(void*,uint32_t))vt[2])(obj,size); *(void**)(self+0xbc)=alloc; return ((void*(*)(void*,const void*,uint32_t))0x2fec20)(alloc,(const void*)(p+17),size);
}
