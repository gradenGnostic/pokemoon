// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_0025b62c(int32_t);
void f_0025cba0(void*,int32_t,uint16_t*);
extern void* G_0025B730;
extern "C" void Auto_0025b698(int32_t arg0, int32_t arg1, uint16_t* arg2) __asm__("Auto_0025b698");
extern "C" void Auto_0025b698(int32_t arg0, int32_t arg1, uint16_t* arg2) {
int32_t p=arg0+arg1; *((uint8_t*)p+4)=(arg2[1]!=0); void* q=f_0025b62c(p); uint8_t* slot=(uint8_t*)q+arg1*20; if(arg2[0]&1) *(uint16_t*)(slot+2)=arg2[1]; if(arg2[0]&4){ *(uint16_t*)(slot+6)=arg2[3]; *(uint16_t*)(slot+12)=arg2[6]; *(uint16_t*)(slot+14)=arg2[7]; *(uint16_t*)(slot+16)=arg2[8]; *(uint16_t*)(slot+18)=arg2[9]; } if(arg2[0]&2) *(uint32_t*)(slot+8)=*(uint32_t*)((uint8_t*)arg2+8); f_0025cba0(G_0025B730,arg1,arg2);
}
