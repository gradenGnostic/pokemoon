// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002ac998(void* arg0) __asm__("Auto_002ac998");
extern "C" void Auto_002ac998(void* arg0) {
uint8_t* r0=(uint8_t*)arg0;
void* vt1=*reinterpret_cast<void* const*>((uintptr_t)0x002AC9F8);
*reinterpret_cast<void**>(r0)=vt1;
*reinterpret_cast<void**>(r0+4)=(uint8_t*)vt1+0x20;
*reinterpret_cast<uint32_t*>(r0+8)=0;
*reinterpret_cast<uint32_t*>(r0+0xc)=0;
*reinterpret_cast<uint32_t*>(r0+0x10)=(uint32_t)(uintptr_t)(r0+0x10);
*reinterpret_cast<uint32_t*>(r0+0x14)=(uint32_t)(uintptr_t)(r0+0x10);
void* vt3=*reinterpret_cast<void* const*>((uintptr_t)0x002ACA04);
*reinterpret_cast<void**>(r0+0x18)=vt3;
*reinterpret_cast<uint32_t*>(r0+0x1c)=0x20;
*reinterpret_cast<float*>(r0+0x20)=*reinterpret_cast<float const*>((uintptr_t)0x002AC9FC);
*reinterpret_cast<float*>(r0+0x24)=*reinterpret_cast<float const*>((uintptr_t)0x002ACA00);
*reinterpret_cast<uint32_t*>(r0+0x28)=0xffffffffu;
*reinterpret_cast<uint32_t*>(r0+0x2c)=0;
*reinterpret_cast<uint32_t*>(r0+0x30)=0;
*reinterpret_cast<uint32_t*>(r0+0x34)=0;
*(r0+0x38)=0;
}
