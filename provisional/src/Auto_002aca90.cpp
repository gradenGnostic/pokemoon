// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002aca90(uint32_t* arg0) __asm__("Auto_002aca90");
extern "C" void Auto_002aca90(uint32_t* arg0) {
uint8_t* self=reinterpret_cast<uint8_t*>(arg0);
*reinterpret_cast<uint32_t*>(self)=0u;
uint32_t neg=~0u;
*reinterpret_cast<uint32_t*>(self+0x18)=0u;
*reinterpret_cast<uint32_t*>(self+0x1c)=0u;
*reinterpret_cast<uint32_t*>(self+0x20)=neg;
*reinterpret_cast<uint32_t*>(self+0x24)=neg;
*reinterpret_cast<uint32_t*>(self+0x28)=neg;
*reinterpret_cast<uint32_t*>(self+0x30)=0u;
*reinterpret_cast<uint32_t*>(self+0x2c)=neg;
*reinterpret_cast<uint32_t*>(self+0x34)=0u;
*reinterpret_cast<uint32_t*>(self+0x38)=0u;
*reinterpret_cast<uint32_t*>(self+0x3c)=0u;
*reinterpret_cast<uint32_t*>(self+0x40)=0u;
*reinterpret_cast<uint32_t*>(self+0x44)=0u;
*reinterpret_cast<uint16_t*>(self+0x48)=0u;
*reinterpret_cast<uint16_t*>(self+0x4a)=0u;
/* call 0x00100050(self+0x4c, global, 0xd, 4) */
*reinterpret_cast<float*>(self+0x80)=0.0f;
self[0x84]=0x7f;
self[0x87]=0;
*reinterpret_cast<uint32_t*>(self+0x88)=neg;
*reinterpret_cast<uint16_t*>(self+0x85)=0u;
self[0x8c]=0;
*reinterpret_cast<uint32_t*>(self+0x90)=0u;
*reinterpret_cast<uint32_t*>(self+0x94)=0u;
*reinterpret_cast<uint32_t*>(self+0x98)=0u;
self[0x9c]=0;
*reinterpret_cast<uint32_t*>(self+0xa4)=0u;
}
