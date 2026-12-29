// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_0x232050();
void* f_0x1e12d4(void*,uint32_t);
void f_0x1e4fd0(void*,uint32_t*);
extern "C" uint32_t Auto_004ab674(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_004ab674");
extern "C" uint32_t Auto_004ab674(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uintptr_t b=(uintptr_t)arg0-0x68;
void* r0=f_0x232050();
uint32_t r1v=*(uint32_t*)(b+0x6c);
r0=f_0x1e12d4(*(void**)((uint8_t*)r0+0x10),r1v);
if(!r0){
 uint32_t msg[3];
 msg[0]=*(uint32_t*)0x004AB70C;
 msg[1]=*(uint32_t*)0x004AB710;
 msg[2]=0x73;
 f_0x1e4fd0((void*)b,msg);
 return 0;
}
void* obj=*(void**)(b+0x7c);
void* vt=*(void**)obj;
void* ip=*(void**)((uint8_t*)vt+0xc);
return ((uint32_t(*)(void*,uint32_t,uint32_t,uint32_t,float))ip)(obj,arg1,arg2,arg3,arg4);
}
