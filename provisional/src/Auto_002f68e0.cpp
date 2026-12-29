// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002f68e0(void* arg0, uint16_t arg1, uint16_t arg2) __asm__("Auto_002f68e0");
extern "C" void Auto_002f68e0(void* arg0, uint16_t arg1, uint16_t arg2) {
uintptr_t base=(uintptr_t)arg0;
uint8_t state=*(uint8_t*)(base+0xcc);
if(state==3){
uint8_t* p=(uint8_t*)base;
uint8_t* q=p+0x100;
*(uint16_t*)(q+0x84)=arg1;
*(uint16_t*)(q+0x86)=arg2;
*(uint16_t*)(q+0x88)=arg1;
*(uint16_t*)(q+0x8a)=arg2;
*(uint32_t*)(p+0x1b0)=1;
uintptr_t o=*(uintptr_t*)(p+0xc8);
*(uint8_t*)(o+8)=2;
o=*(uintptr_t*)(o+4);
o=*(uintptr_t*)(o+0x10);
*(uint8_t*)(o+0x25)=0;
*(uint8_t*)(p+0xcc)=4;
*(uint32_t*)(p+0xd0)=0;
*(uint8_t*)(p+0x1b5)=1;
}else if(state==4){
uint8_t* p=(uint8_t*)base;
uint8_t* q=p+0x100;
uint32_t count=*(uint32_t*)(p+0x1b0);
if(count>1){
uint32_t i=0;
uint32_t n=count-1;
do{
uint8_t* slot=q+i*4;
uint16_t a=*(uint16_t*)(slot+0x88);
uint16_t b=*(uint16_t*)(slot+0x8a);
*(uint16_t*)(slot+0x8c)=a;
*(uint16_t*)(slot+0x8e)=b;
++i;
--n;
}while(n!=0);
}
*(uint16_t*)(q+0x88)=arg1;
*(uint16_t*)(q+0x8a)=arg2;
count=*(uint32_t*)(p+0x1b0);
if(count<10)*(uint32_t*)(p+0x1b0)=count+1;
*(uint8_t*)(p+0x1b5)=1;
}
}
