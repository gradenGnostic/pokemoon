// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0040db84(void* arg0, float arg1, float arg2, uint32_t arg3) __asm__("_ZN7poke_3d5model10CharaModel12SetNeckAngleEffj");
extern "C" void Auto_0040db84(void* arg0, float arg1, float arg2, uint32_t arg3) {
uint8_t* self=(uint8_t*)arg0;
float angleX=arg1,angleY=arg2;
uint32_t newDuration=arg3;
float constA=*(float*)(uintptr_t)0x40DC74;
float constB=*(float*)(uintptr_t)0x40DC78;
float constC=*(float*)(uintptr_t)0x40DC7C;
void* r2ptr=*(void**)(self+0xF0);
float xMin=constA,xMax=constB,yMin=constA,yMax=constB;
if (r2ptr!=0) {
  uint8_t* p=(uint8_t*)r2ptr;
  xMin=*(float*)(p+0x48);
  yMax=*(float*)(p+0x54);
  xMax=*(float*)(p+0x4C);
  yMin=*(float*)(p+0x50);
}
uint32_t oldTotal=*(uint32_t*)(self+0x108);
if (oldTotal==0) {
  *(float*)(self+0xF8)=constC;
  *(float*)(self+0xFC)=constC;
} else {
  float elapsed=(float)*(uint32_t*)(self+0x10C);
  float tot=(float)oldTotal;
  float curX=*(float*)(self+0xF8);
  float targetX=*(float*)(self+0x100);
  *(float*)(self+0xF8)=curX+(targetX-curX)*elapsed/tot;
  float curY=*(float*)(self+0xFC);
  float targetY=*(float*)(self+0x104);
  *(float*)(self+0xFC)=curY+(targetY-curY)*elapsed/tot;
}
if (angleX>=xMax) angleX=xMax;
else if (angleX<=xMin) angleX=xMin;
if (angleY>=yMax) angleY=yMax;
else if (angleY<=yMin) angleY=yMin;
*(float*)(self+0x100)=angleX;
*(float*)(self+0x104)=angleY;
*(uint32_t*)(self+0x108)=newDuration;
*(uint32_t*)(self+0x10C)=0;
}
