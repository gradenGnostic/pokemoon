// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0049f288(uint32_t arg0, int32_t arg1) __asm__("Auto_0049f288");
extern "C" void Auto_0049f288(uint32_t arg0, int32_t arg1) {
void* r0=reinterpret_cast<void*(*)(int32_t,uint32_t)>(0x39fbe8)(arg1,0x44); void* r4=r0; reinterpret_cast<void(*)(void*,uint32_t)>(0x2fe954)(r4,0x44); uint8_t r0b=*reinterpret_cast<uint8_t*>((uint8_t*)r4+0x3c); *reinterpret_cast<uint32_t*>((uint8_t*)r4+4)=0; *reinterpret_cast<uint32_t*>(r4)=0; *reinterpret_cast<uint32_t*>((uint8_t*)r4+8)=0; *reinterpret_cast<uint16_t*>((uint8_t*)r4+0x10)=0; *reinterpret_cast<uint8_t*>((uint8_t*)r4+0x12)=0; float s0=*reinterpret_cast<float*>(0x0049F2EC); *reinterpret_cast<uint32_t*>((uint8_t*)r4+0xc)=0; *reinterpret_cast<uint32_t*>((uint8_t*)r4+0x1c)=0; *reinterpret_cast<float*>((uint8_t*)r4+0x20)=s0; uint8_t r2=(uint8_t)(r0b & 0xF8); *reinterpret_cast<uint32_t*>((uint8_t*)r4+0x18)=0; *reinterpret_cast<uint8_t*>((uint8_t*)r4+0x3c)=r2; void* r4p=(uint8_t*)r4+0x38; *reinterpret_cast<uint32_t*>(r4p)=0; *reinterpret_cast<int32_t*>((uint8_t*)r4p+8)=-1;
}
