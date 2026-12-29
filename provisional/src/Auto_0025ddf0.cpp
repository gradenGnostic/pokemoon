// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_00108a70(uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" uint32_t Auto_0025ddf0(int32_t arg0) __asm__("Auto_0025ddf0");
extern "C" uint32_t Auto_0025ddf0(int32_t arg0) {
if(*((uint8_t*)arg0+0x56)) return 0;
*(uint32_t*)((uint8_t*)arg0+0x50)=*(uint32_t*)((uint8_t*)arg0+4);
*((uint8_t*)arg0+0x54)=*((uint8_t*)arg0+0x10);
uint32_t a=*(uint32_t*)((uint8_t*)arg0+0x3c);
uint32_t b=*(uint32_t*)((uint8_t*)arg0+0x14);
uint32_t stride=(a+(a<<2))<<7;
uint32_t aligned=(b+0x1f)&~0x1fu;
uint8_t count=*((uint8_t*)arg0+0x55);
if(count){
 uint8_t i=0;
 do{
  *(uint32_t*)((uint8_t*)arg0+i*4+0x1c)=i*stride+aligned;
  i++;
 }while(i!=count);
}
*(uint32_t*)((uint8_t*)arg0+0x40)=0;
uint32_t q=f_00108a70(*(uint32_t*)((uint8_t*)arg0+0x14),*(uint32_t*)((uint8_t*)arg0+0x18),stride,aligned);
uint8_t count2=*((uint8_t*)arg0+0x55);
if(count2){
 uint32_t idx=0;
 uint8_t i=0;
 do{
  *(uint32_t*)((uint8_t*)arg0+idx*4+0x2c)=0;
  idx++;
  i++;
 }while(i!=count2);
}
*((uint8_t*)arg0+0x56)=1;
return 1;
}
