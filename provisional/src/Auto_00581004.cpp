// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_005810c8;
extern void FUN_0035fb70(uint8_t*);
extern "C" void Auto_00581004(uint8_t* arg0) __asm__("Auto_00581004");
extern "C" void Auto_00581004(uint8_t* arg0) {
uint8_t* obj=(uint8_t*)arg0; float scale=g_005810c8; float f0=*(float*)(obj+0x10); float f1=*(float*)(obj+0xc); uint8_t* base=*(uint8_t**)(obj+0x20); uint16_t w0=*(uint16_t*)base; uint16_t h0=*(uint16_t*)(base+2); uint8_t* p=*(uint8_t**)(obj+0x1c); uint8_t b0=*p; float x0=f0+((float)w0*scale)*f1; float y0=*(float*)(obj+0x18)+((float)h0*scale)*(*(float*)(obj+0x14)); *(uint16_t*)(obj+0x24)=0; *(uint16_t*)(obj+0x26)=b0; *(float*)(obj+0x28)=x0; *(float*)(obj+0x2c)=y0; uint16_t w1=*(uint16_t*)(base+4); uint16_t h1=*(uint16_t*)(base+6); uint8_t b1=p[1]; float x1=f0+((float)w1*scale)*f1; float y1=*(float*)(obj+0x18)+((float)h1*scale)*(*(float*)(obj+0x14)); *(uint16_t*)(obj+0x30)=1; *(uint16_t*)(obj+0x32)=b1; *(float*)(obj+0x34)=x1; *(float*)(obj+0x38)=y1; FUN_0035fb70(obj+0x24);
}
