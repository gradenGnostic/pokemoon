// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* get_thread_pointer();
extern "C" uintptr_t SVC(uint32_t, uintptr_t);
extern "C" uint32_t Auto_0027923c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_0027923c");
extern "C" uint32_t Auto_0027923c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) {
uint8_t* self=static_cast<uint8_t*>(arg0); void* tp=get_thread_pointer(); uint8_t* t=static_cast<uint8_t*>(tp); uintptr_t ip=static_cast<uintptr_t>(arg4); *reinterpret_cast<uintptr_t*>(t+0x80)=*reinterpret_cast<uintptr_t*>(0x00279298); *reinterpret_cast<uint32_t*>(t+0x84)=arg1; *reinterpret_cast<uint32_t*>(t+0x88)=static_cast<uint32_t>(ip); uint32_t v=(static_cast<uint32_t>(ip)<<14)|2u; *reinterpret_cast<uint32_t*>(t+0x8C)=v; *reinterpret_cast<uint32_t*>(t+0x90)=arg2; uint32_t v2=0x400u|(static_cast<uint32_t>(ip)<<14); v2|=2u; *reinterpret_cast<uint32_t*>(t+0x94)=v2; *reinterpret_cast<uint32_t*>(t+0x98)=arg3; int32_t r=static_cast<int32_t>(SVC(0x32u,*reinterpret_cast<uint32_t*>(self))); if(r<0) return static_cast<uint32_t>(r); return *reinterpret_cast<uint32_t*>(t+0x84);
}
