// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002189a0(int32_t arg0, int32_t* arg1, int32_t* arg2, int32_t arg3, uint32_t arg4, float arg5) __asm__("Auto_002189a0");
extern "C" uint32_t Auto_002189a0(int32_t arg0, int32_t* arg1, int32_t* arg2, int32_t arg3, uint32_t arg4, float arg5) {
uint8_t* r4=reinterpret_cast<uint8_t*>((uintptr_t)arg0); uint32_t out=0; void* v[3]={nullptr,nullptr,nullptr}; reinterpret_cast<void(*)(void*,uint32_t,int32_t)>((uintptr_t)0x0058d6bc)(v,0u,arg3); void* res=reinterpret_cast<void*(*)(void*,void*,void*,void*,void*,float)>((uintptr_t)0x001fd5b8)(reinterpret_cast<void*>(r4+0x18),reinterpret_cast<void*>(arg1),reinterpret_cast<void*>(arg2),v,&out,arg5); void* cur=v[0]; void* end=v[1]; while(cur!=end){ void* obj=cur; void* vt=*reinterpret_cast<void**>(obj); void* fn=*reinterpret_cast<void**>(vt); reinterpret_cast<void(*)(void*)>(fn)(obj); cur=reinterpret_cast<uint8_t*>(cur)+0x110; } if(v[0]) reinterpret_cast<void(*)(void*)>((uintptr_t)0x00190d74)(v[0]); return (uint32_t)(uintptr_t)res;
}
