// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uintptr_t SVC(uint32_t, uintptr_t);
extern "C" uint32_t Auto_0026863c(void* arg0) __asm__("Auto_0026863c");
extern "C" uint32_t Auto_0026863c(void* arg0) {
uint8_t* self=static_cast<uint8_t*>(arg0); int32_t field1=*reinterpret_cast<int32_t*>(self+4); if(field1<=0) return *reinterpret_cast<uint32_t*>(0x0026868C); uintptr_t field2=*reinterpret_cast<uintptr_t*>(self+8); (void)SVC(0x23u,field2); uint8_t* g=reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(0x00268690)); if(*reinterpret_cast<uint8_t*>(g+4)==0){*reinterpret_cast<int32_t*>(self+4)=0; return *reinterpret_cast<uint32_t*>(0x00268694);} uint32_t r=reinterpret_cast<uint32_t(*)(void*,int32_t)>(static_cast<uintptr_t>(0x00268b04))(g+0x2C,field1); *reinterpret_cast<int32_t*>(self+4)=0; return r;
}
