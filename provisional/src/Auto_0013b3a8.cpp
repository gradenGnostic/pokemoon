// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0013b3a8(void* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_0013b3a8");
extern "C" uint32_t Auto_0013b3a8(void* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3) {
uint8_t* self=(uint8_t*)arg0; void* vt=*reinterpret_cast<void**>(self); void* field=*reinterpret_cast<void**>(self+8); void* f9=*reinterpret_cast<void**>((uint8_t*)vt+0x24); uint32_t t=reinterpret_cast<uint32_t (*)(void*,int32_t)>(f9)(field,0); void* f7=*reinterpret_cast<void**>((uint8_t*)vt+0x1c); uint32_t u=reinterpret_cast<uint32_t (*)(uint32_t)>(f7)(t); if(arg2) *arg2=u; if(!arg1) return 0; void* f9b=*reinterpret_cast<void**>((uint8_t*)vt+0x24); uint32_t t2=reinterpret_cast<uint32_t (*)(void*,int32_t)>(f9b)(field,0); void* f3=*reinterpret_cast<void**>((uint8_t*)vt+0x0c); return reinterpret_cast<uint32_t (*)(uint32_t,uint32_t,uint32_t*,uint32_t)>(f3)(t2,arg1,arg2,arg3);
}
