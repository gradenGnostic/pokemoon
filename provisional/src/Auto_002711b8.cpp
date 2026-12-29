// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t lit_002712B0;
extern "C" void Auto_002711b8(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002711b8");
extern "C" void Auto_002711b8(uint8_t* arg0, int32_t arg1, int32_t arg2) {
uint8_t* base=(uint8_t*)arg0; int32_t x=(int32_t)arg1; int32_t p3=(int32_t)arg2; uint32_t stride=*(uint32_t*)(base+0x38); uint16_t* dstBase=*(uint16_t**)(base+0x14); uint16_t* row=dstBase + ((int32_t)stride * p3 + x); for(int32_t r5=0;r5<2;r5++){ int32_t baseY=p3 + r5*8; for(int32_t ip=0;ip<8;ip++){ int32_t y=baseY + ip; if(y >= (int32_t)*(uint16_t*)(base+0x1a)) break; int32_t r4=ip + r5*8; int32_t off=r4 * (int32_t)stride; int32_t r4b=r4 * 8; int32_t lr=ip >> 1; for(int32_t i=0;i<8;i++){ int32_t sx=x + i; if(sx >= (int32_t)*(uint16_t*)(base+0x18)) break; uint8_t b400=*(uint8_t*)(base + r4b + 0x400); uint16_t* dst=row + off; if(off & 1){ *dst=(uint16_t)(*dst | b400); } else { int32_t idx=i + lr*8 + r5*32; uint8_t b380=*(uint8_t*)(base + idx + 0x380); uint8_t b3c0=*(uint8_t*)(base + idx + 0x3c0); *dst=(uint16_t)(*dst | b400 | ((uint16_t)b380 << 8)); *(dst+1)=(uint16_t)(lit_002712B0 & ((uint32_t)b3c0 << 8)); } r4b++; off++; } } }
}
