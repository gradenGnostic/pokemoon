// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t L_00270e0c;
extern int32_t L_00270e10;
extern int32_t L_00270e14;
extern int32_t L_00270e18;
extern "C" void Auto_00270d18(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00270d18");
extern "C" void Auto_00270d18(void* arg0, int32_t arg1, int32_t arg2) {
uint32_t stride=*(uint32_t*)((uint8_t*)arg0+0x38);
uint32_t* base14=(uint32_t*)*(uint32_t*)((uint8_t*)arg0+0x14);
uint8_t* r8=(uint8_t*)(base14 + (arg2*stride + arg1));
uint16_t height=*(uint16_t*)((uint8_t*)arg0+0x1a);
uint16_t width=*(uint16_t*)((uint8_t*)arg0+0x18);
int32_t r4=0;
while(r4<8){
  if(arg2+r4 >= height) break;
  uint32_t r3=stride*r4;
  int32_t r5=r4<<3;
  int32_t r2=0;
  while(1){
    if(arg1+r2 >= width) break;
    uint8_t* ip=(uint8_t*)arg0 + r5;
    uint8_t A=ip[0x380];
    uint8_t B=ip[0x3c0];
    uint8_t C=ip[0x400];
    int32_t sl=(int32_t)A*(int32_t)(int16_t)L_00270e0c + (int32_t)B*(int32_t)(int16_t)L_00270e10;
    int32_t r6v=(int32_t)A*(int32_t)(int16_t)L_00270e18 - 0x388000 - 0x1480;
    int32_t fp=(int32_t)B*(int32_t)(int16_t)L_00270e14 - 0x2c8000 - 0x3d80;
    sl=sl + 0x430000 + 0xfb00;
    int32_t v0=C + (fp >> 14);
    int32_t v1=C + (sl >> 15);
    int32_t v2=C + (r6v >> 14);
    uint8_t o0 = v0<0 ? 0 : (v0>255 ? 255 : (uint8_t)v0);
    uint8_t o1 = v1<0 ? 0 : (v1>255 ? 255 : (uint8_t)v1);
    uint8_t o2 = v2<0 ? 0 : (v2>255 ? 255 : (uint8_t)v2);
    uint8_t* r7=r8 + r3*4;
    r7[0]=o0;
    r7[1]=o1;
    r7[2]=o2;
    r7[3]=0xff;
    r2=r2+1;
    if(r2>=8) break;
    r5=r5+1;
    r3=r3+1;
  }
  r4=r4+1;
}
}
