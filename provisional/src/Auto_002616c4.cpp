// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_ptr(void);
uint32_t svc_0x32(uint32_t,uint32_t,uint32_t);
extern "C" uint32_t Auto_002616c4(uint32_t* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_002616c4");
extern "C" uint32_t Auto_002616c4(uint32_t* arg0, uint32_t arg1, int32_t arg2) {
uint8_t* t=(uint8_t*)get_thread_ptr(); *(uint32_t*)(t+0x80)=*(uint32_t*)(uintptr_t)0x00261704; *(uint32_t*)(t+0x84)=(uint32_t)arg2; uint32_t r2=0x1000|((uint32_t)arg2<<14)|2; *(uint32_t*)(t+0x8C)=(uint32_t)arg1; *(uint32_t*)(t+0x88)=r2; uint32_t r0=svc_0x32(*(uint32_t*)arg0,(uint32_t)arg1,r2); if((r0&0x80000000)==0) return *(uint32_t*)(t+0x84); return r0;
}
