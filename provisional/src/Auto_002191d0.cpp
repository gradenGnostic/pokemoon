// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002191d0(int32_t arg0, int32_t* arg1, int32_t* arg2, int32_t arg3, uint32_t arg4, float arg5) __asm__("Auto_002191d0");
extern "C" uint32_t Auto_002191d0(int32_t arg0, int32_t* arg1, int32_t* arg2, int32_t arg3, uint32_t arg4, float arg5) {
uint8_t* r4=reinterpret_cast<uint8_t*>((uintptr_t)arg0); uint32_t out=0; void* v[3]={nullptr,nullptr,nullptr}; reinterpret_cast<void(*)(void*,uint32_t,int32_t)>((uintptr_t)0x0058dda4)(v,0u,arg3); uint32_t res=reinterpret_cast<uint32_t(*)(void*,void*,void*,void*,void*,float)>((uintptr_t)0x00209560)(reinterpret_cast<void*>(r4+0x18),reinterpret_cast<void*>(arg1),reinterpret_cast<void*>(arg2),v,&out,arg5); reinterpret_cast<void(*)(void*)>((uintptr_t)0x0058dfb8)(v); return res;
}
