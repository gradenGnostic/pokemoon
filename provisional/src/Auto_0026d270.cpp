// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe954(void*, int32_t);
void FUN_00269768(void*);
uint32_t FUN_00301170(void*);
uint32_t FUN_0026f0f0(void*, void*);
extern "C" void Auto_0026d270(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0026d270");
extern "C" void Auto_0026d270(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* self=(uint8_t*)arg0;
uint8_t* p2=(uint8_t*)(uintptr_t)arg1;
int32_t mode=arg2;
uint8_t* b=self+0x724;
if(mode==0){
 if(*(uint32_t*)(p2+0x14)&0x80000000u){
  FUN_002fe954(b,0x33c);
  return;
 }
}
if(p2[0x7a]==0){
 FUN_00269768(p2+0x44);
 p2[0x7a]=1;
}
uint32_t hasExtra=0;
*(uint16_t*)(b+0x5c)=0;
*(uint8_t*)(b+0x5e)=2;
*(uint32_t*)(b+0x54)=20;
*(uintptr_t*)(b+0x58)=(uintptr_t)(p2+0x44);
*(uint16_t*)(b+0x98)=0;
*(uint8_t*)(b+0x9a)=2;
*(uint32_t*)(b+0x90)=20;
*(uintptr_t*)(b+0x94)=(uintptr_t)(p2+0x44);
*(uint16_t*)(b+0xa4)=1;
*(uint8_t*)(b+0xa6)=2;
*(uint32_t*)(b+0x9c)=20;
*(uintptr_t*)(b+0xa0)=(uintptr_t)(p2+0x44);
if(*(uint32_t*)(p2+0x38)!=0){
 *(uint16_t*)(b+0x14)=0x110;
 *(uint8_t*)(b+0x16)=2;
 *(uint32_t*)(b+0x0c)=11;
 *(uintptr_t*)(b+0x10)=0;
 *(uint16_t*)(b+0x50)=0;
 *(uint8_t*)(b+0x52)=2;
 *(uint32_t*)(b+0x48)=5;
 *(uintptr_t*)(b+0x4c)=(uintptr_t)-0x2a;
 *(uint16_t*)(b+0x110)=0x1000;
 *(uint8_t*)(b+0x112)=7;
 *(uint32_t*)(b+0x108)=28;
 *(uintptr_t*)(b+0x10c)=0x1d;
 *(uint16_t*)(b+0x11c)=0x1001;
 *(uint8_t*)(b+0x11e)=7;
 hasExtra=1;
 *(uint32_t*)(b+0x114)=8;
 *(uintptr_t*)(b+0x118)=*(uintptr_t*)(p2+0x38);
}else if(*(uint32_t*)(p2+0x3c)!=0){
 uint32_t sz=FUN_00301170((void*)(uintptr_t)*(uint32_t*)(p2+0x3c));
 if(sz!=0&&sz<0x10000u){
  *(uint16_t*)(b+0x50)=0;
  *(uint8_t*)(b+0x52)=2;
  *(uintptr_t*)(b+0x4c)=*(uintptr_t*)(p2+0x3c);
  *(uint32_t*)(b+0x48)=sz+1;
 }
}
for(uint32_t i=0;i<4;++i){
 uint32_t cnt=*(uint32_t*)(p2+0x1c+i*8);
 if(cnt!=0){
  *(uint32_t*)(b+0x12c+i*12)=cnt;
  *(uintptr_t*)(b+0x130+i*12)=*(uintptr_t*)(p2+0x18+i*8);
  *(uint16_t*)(b+0x134+i*12)=(uint16_t)(i+0x1100);
  *(uint8_t*)(b+0x136+i*12)=7;
  hasExtra=1;
 }
}
if(hasExtra){
 *(uint16_t*)(b+0xbc)=0;
 *(uint8_t*)(b+0xbe)=7;
 *(uint32_t*)(b+0xb4)=1;
 *(uintptr_t*)(b+0xb8)=0;
 *(uint8_t*)(b+0xbf)=1;
}
if(p2[0x79]){
 *(uint32_t*)(b+0xfc)=0x21;
 *(uint16_t*)(b+0x104)=0;
 *(uintptr_t*)(b+0x100)=(uintptr_t)(p2+0x58);
 *(uint8_t*)(b+0x106)=2;
}
if(p2[6]){
 *(uint16_t*)(b+0x20)=0;
 *(uint8_t*)(b+0x22)=3;
 *(uint32_t*)(b+0x18)=2;
 *(uintptr_t*)(b+0x1c)=(uintptr_t)(p2+4);
}
if(*(uint32_t*)(p2+0x40)!=0){
 uint32_t ok=FUN_0026f0f0(b,(void*)(uintptr_t)*(uint32_t*)(p2+0x40));
 if(ok!=0){
  *(uint16_t*)(b+0x80)=0;
  *(uint8_t*)(b+0x82)=4;
  *(uint32_t*)(b+0x78)=4;
  *(uintptr_t*)(b+0x7c)=(uintptr_t)(self+0x6ac);
 }
}
if(self[0x69c]){
 uintptr_t r0v=*(uintptr_t*)(self+0xa6c);
 uint32_t r6=0;
 uintptr_t ip=(uintptr_t)(self+0xa00);
 uint32_t o;
 if(r0v==0x10001u||r0v==0x10002u){
  o=0;
 }else{
  o=(uint32_t)r0v;
 }
 for(;;){
  if(o>=0x45) break;
  uint32_t r1v=o-0x16;
  if(r1v<7){
   uintptr_t e0=*(uintptr_t*)(b+(o+o*2)*4);
   if(e0!=0) r6=1;
  }else if(o==0x0f||o==0x15){
   uintptr_t e0=*(uintptr_t*)(b+(o+o*2)*4);
   if(e0!=0) r6=1;
  }else if(o==9){
   o=10;
   continue;
  }else if(o==0x43||o==0x44){
   if(((uint8_t*)(self+0x600))[0x9d]!=0) r6=1;
  }else if(o==0x12||o==0x13){
   if(((uint8_t*)ip)[0x93]==0){
    r6=1;
   }else{
    *(uintptr_t*)(b+(o+o*2)*4)=0;
   }
  }else{
   *(uintptr_t*)(b+(o+o*2)*4)=0;
  }
  ++o;
 }
 if(r6==0){
  *(uintptr_t*)(b+0x6c)=0;
 }
}
}
