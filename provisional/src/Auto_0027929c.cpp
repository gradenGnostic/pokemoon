// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* get_thread_pointer();
extern "C" uintptr_t SVC(uint32_t, uintptr_t);
extern "C" int32_t Auto_0027929c(void* arg0, void* arg1) __asm__("Auto_0027929c");
extern "C" int32_t Auto_0027929c(void* arg0, void* arg1) {
uint8_t* self=static_cast<uint8_t*>(arg0); void* tp=get_thread_pointer(); uint8_t* t=static_cast<uint8_t*>(tp); uint32_t* out=static_cast<uint32_t*>(arg1); *reinterpret_cast<uint32_t*>(t+0x80)=0x00180000u; int32_t r=static_cast<int32_t>(SVC(0x32u,*reinterpret_cast<uint32_t*>(self))); if(r<0) return r; out[0]=*reinterpret_cast<uint32_t*>(t+0x88); out[1]=*reinterpret_cast<uint32_t*>(t+0x8C); out[2]=*reinterpret_cast<uint32_t*>(t+0x90); out[3]=*reinterpret_cast<uint32_t*>(t+0x94); out[4]=*reinterpret_cast<uint32_t*>(t+0x98); out[5]=*reinterpret_cast<uint32_t*>(t+0x9C); out[6]=*reinterpret_cast<uint32_t*>(t+0xA0); out[7]=*reinterpret_cast<uint32_t*>(t+0xA4); return *reinterpret_cast<int32_t*>(t+0x84);
}
