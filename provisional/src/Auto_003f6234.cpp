// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_003f6234(void* arg0, uint32_t arg1) __asm__("Auto_003f6234");
extern "C" bool Auto_003f6234(void* arg0, uint32_t arg1) {
uint8_t* p=(uint8_t*)arg0; void* obj=(void*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x003F6268; uint32_t member=*(uint32_t*)(p+0x108c); void* vt=*(void**)obj; int32_t ret=reinterpret_cast<int32_t(*)(void*,uint32_t,uint32_t)>(*(void**)((uint8_t*)vt+0x30))(obj,arg1,member); return ret>=0;
}
