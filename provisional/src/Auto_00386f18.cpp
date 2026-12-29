// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00386f18(void* arg0, void* arg1) __asm__("Auto_00386f18");
extern "C" void Auto_00386f18(void* arg0, void* arg1) {
uint8_t* d=(uint8_t*)arg0;
uint8_t* s=(uint8_t*)arg1;
*(uint32_t*)(d+0)=*(uint32_t*)(s+0);
*(uint16_t*)(d+4)=*(uint16_t*)(s+4);
*(uint16_t*)(d+6)=*(uint16_t*)(s+6);
*(uint32_t*)(d+8)=*(uint32_t*)(s+8);
*(uint32_t*)(d+0xC)=*(uint32_t*)(s+0xC);
*(uint32_t*)(d+0x10)=*(uint32_t*)(s+0x10);
for (int i=0;i<4;++i) *(uint32_t*)(d+0x14+i*4)=*(uint32_t*)(s+0x14+i*4);
*(uint32_t*)(d+0x24)=*(uint32_t*)(s+0x24);
d[0x28]=s[0x28];
d[0x29]=s[0x29];
d[0x2A]=s[0x2A];
}
