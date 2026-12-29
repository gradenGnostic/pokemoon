// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x00301f98(void*,uint32_t,uint32_t);
uint32_t FUN_0x00102f4c(uint32_t,int32_t);
void* FUN_0x003020f0(uint32_t);
void FUN_0x00103f6c(void*,uint32_t);
void FUN_0x00302130(void*,void*);
void FUN_0x00301fd0(void*);
extern "C" int32_t Auto_0010353e(uint32_t* arg0, uint32_t* arg1, int32_t* arg2, uint32_t arg3) __asm__("Auto_0010353e");
extern "C" int32_t Auto_0010353e(uint32_t* arg0, uint32_t* arg1, int32_t* arg2, uint32_t arg3) {
uintptr_t saved[3]={(uintptr_t)arg1,(uintptr_t)arg2,(uintptr_t)arg3};uint32_t deref0=*arg0;int32_t result_index=-1;FUN_0x00301f98(saved,deref0,6);uint32_t r6=FUN_0x00102f4c(*arg1,-1);if(r6!=(uint32_t)-1){void*ptr=FUN_0x003020f0(r6+1u);uint32_t*p=(uint32_t*)ptr;uintptr_t base=(uintptr_t)p[0];uint32_t count=p[1];uintptr_t end=base+(uintptr_t)count*8;uintptr_t slotp=base;if(end==base){FUN_0x00103f6c(ptr,count+1);base=(uintptr_t)p[0];count=p[1];slotp=base+(uintptr_t)count*8-8;}else{while(slotp!=end){if(*reinterpret_cast<uint32_t*>(slotp)==(uint32_t)-1)break;slotp+=8;}if(slotp==end){FUN_0x00103f6c(ptr,count+1);base=(uintptr_t)p[0];count=p[1];slotp=base+(uintptr_t)count*8-8;}}*reinterpret_cast<uint32_t*>(slotp)=r6;FUN_0x00302130(reinterpret_cast<void*>(slotp+4),arg2);uintptr_t base2=(uintptr_t)p[0];result_index=(int32_t)((slotp-base2)/8);}FUN_0x00301fd0(saved);return result_index;
}
