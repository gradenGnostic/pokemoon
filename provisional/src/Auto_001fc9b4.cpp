// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002370ac(void*,void*);
void FUN_00240bf8(void*,void*);
void FUN_00592d04(void*,void*,uint32_t);
void FUN_00241f4c(void*,void*);
void FUN_0058ff98(void*,void*);
void FUN_0058ea64(void*,void*);
extern "C" void* Auto_001fc9b4(void* arg0, void* arg1) __asm__("Auto_001fc9b4");
extern "C" void* Auto_001fc9b4(void* arg0, void* arg1) {
uint8_t* dst=(uint8_t*)arg0;
uint8_t* src=(uint8_t*)arg1;
dst[4]=src[4];
*(uint32_t*)(dst+8)=*(uint32_t*)(src+8);
*(uint32_t*)(dst+12)=*(uint32_t*)(src+12);
*(uint32_t*)(dst+0x10)=*(uint32_t*)(src+0x10);
*(uint32_t*)(dst+0x14)=*(uint32_t*)(src+0x14);
FUN_002370ac(dst+0x18,src+0x18);
*(uint16_t*)(dst+0x20)=*(uint16_t*)(src+0x20);
FUN_00240bf8(dst+0x24,src+0x24);
dst[0x48]=src[0x48];
dst[0x49]=src[0x49];
FUN_00592d04(dst+0x4c,src+0x4c,src[0x49]);
dst[0x5c]=src[0x5c];
dst[0x5d]=src[0x5d];
FUN_00592d04(dst+0x60,src+0x60,src[0x5d]);
FUN_00241f4c(dst+0x70,src+0x70);
FUN_00241f4c(dst+0x78,src+0x78);
*(uint16_t*)(dst+0x80)=*(uint16_t*)(src+0x80);
dst[0x82]=src[0x82];
*(uint32_t*)(dst+0x84)=*(uint32_t*)(src+0x84);
*(uint32_t*)(dst+0x88)=*(uint32_t*)(src+0x88);
*(uint32_t*)(dst+0x8c)=*(uint32_t*)(src+0x8c);
FUN_00241f4c(dst+0x90,src+0x90);
FUN_00241f4c(dst+0x98,src+0x98);
FUN_0058ff98(dst+0xa0,src+0xa0);
FUN_0058ea64(dst+0xac,src+0xac);
return dst;
}
