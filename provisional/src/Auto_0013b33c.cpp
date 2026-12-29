// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0013b33c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0013b33c");
extern "C" int32_t Auto_0013b33c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self=(uint8_t*)arg0; void* vt=*reinterpret_cast<void**>(self); void* field=*reinterpret_cast<void**>(self+8); void* fget=*reinterpret_cast<void**>((uint8_t*)vt+0x20); uint32_t saved=reinterpret_cast<uint32_t (*)(void*)>(fget)(field); void* fdo=*reinterpret_cast<void**>((uint8_t*)vt+0x14); int32_t result=reinterpret_cast<int32_t (*)(void*,uint32_t,uint32_t,uint32_t)>(fdo)(field,arg1,arg2,arg3); if(result==0){ uint32_t cur=reinterpret_cast<uint32_t (*)(void*)>(fget)(field); if(cur!=saved){ *reinterpret_cast<uint32_t*>(self+0x80)=saved; } } return result;
}
