// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004987b0(void* arg0, void* arg1) __asm__("Auto_004987b0");
extern "C" void Auto_004987b0(void* arg0, void* arg1) {
uint8_t* src=(uint8_t*)arg0; uint8_t* dst=(uint8_t*)arg1; *(dst)=(uint8_t)(int32_t)*(double*)(src+4); uint8_t* inner=*(uint8_t**)(src+8); *(uint32_t*)(dst+4)=*(uint32_t*)(inner+0); *(uint32_t*)(dst+8)=*(uint32_t*)(inner+4); *(uint32_t*)(dst+0xc)=*(uint32_t*)(inner+8); *(uint32_t*)(dst+0x10)=*(uint32_t*)(inner+0xc); *(uint32_t*)(dst+0x14)=*(uint32_t*)(inner+0x10); *(uint32_t*)(dst+0x18)=*(uint32_t*)(inner+0x14); *(uint32_t*)(dst+0x1c)=*(uint32_t*)(inner+0x18); *(uint32_t*)(dst+0x20)=*(uint32_t*)(inner+0x1c); *(uint32_t*)(dst+0x24)=*(uint32_t*)(inner+0x20); *(uint32_t*)(dst+0x28)=*(uint32_t*)(inner+0x24); *(uint32_t*)(dst+0x2c)=*(uint32_t*)(inner+0x28); *(uint32_t*)(dst+0x30)=*(uint32_t*)(inner+0x2c); *(uint32_t*)(dst+0x34)=*(uint32_t*)(inner+0x30); *(uint32_t*)(dst+0x38)=*(uint32_t*)(inner+0x34); *(uint32_t*)(dst+0x3c)=*(uint32_t*)(inner+0x38);
}
