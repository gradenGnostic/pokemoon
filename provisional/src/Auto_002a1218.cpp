// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002a1218(uint32_t* arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_002a1218");
extern "C" void Auto_002a1218(uint32_t* arg0, int32_t arg1, uint32_t arg2) {
uint32_t* out=arg0;
uint8_t* base=(uint8_t*)(uintptr_t)arg1;
out[0]=*reinterpret_cast<uint32_t*>(base+0xc0);
*reinterpret_cast<uint32_t*>((uint8_t*)out+4)=(uint32_t)(uintptr_t)(base+0x44);
uint32_t r3=*reinterpret_cast<uint32_t*>(base+0xa4);
uint32_t ip=*reinterpret_cast<uint32_t*>(base+0xa8);
out[2]=r3;
out[3]=ip;
*reinterpret_cast<float*>((uint8_t*)out+0x10)=*reinterpret_cast<float const*>((uintptr_t)0x002A1278);
uint8_t b=*(base+0xc4);
*((uint8_t*)out+0x14)=b&1;
*((uint8_t*)out+0x15)=(b&2)>>1;
*((uint8_t*)out+0x16)=(b&4)>>2;
*((uint8_t*)out+0x17)=0;
*reinterpret_cast<uint32_t*>((uint8_t*)out+0x18)=arg2;
}
