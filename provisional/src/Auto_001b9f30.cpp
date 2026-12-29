// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002feaa8(void*);
extern "C" void* FUN_00190d9c(uint32_t);
extern "C" void FUN_0031f3a4(uint16_t*, uint8_t*, uint32_t);
extern "C" void Auto_001b9f30(uint32_t* arg0, uint16_t* arg1, int32_t arg2) __asm__("Auto_001b9f30");
extern "C" void Auto_001b9f30(uint32_t* arg0, uint16_t* arg1, int32_t arg2) {
uint32_t* o=(uint32_t*)arg0;
uint16_t* s=(uint16_t*)arg1;
if(o[0]!=0){
uint32_t* p=(uint32_t*)((uintptr_t)o[0]-4);
if(p!=0){
uint32_t* p2=p-2;
uint32_t f=*p2;
if(f!=0)((void(*)(void*))(uintptr_t)f)((void*)p2);
else FUN_002feaa8((void*)p2);
}
}
uint32_t r5=1;
uint16_t* q=s;
if(*q!=0){
do{
uint32_t c=*q;
if(c<0x80)r5+=1;
else if(c<0x800)r5+=2;
else if(c<0x10000)r5+=3;
q++;
}while(*q!=0);
}
o[1]=r5;
void* allocated=FUN_00190d9c(r5+4);
uint32_t* alloc=(uint32_t*)allocated;
alloc[0]=r5;
o[0]=(uint32_t)((uintptr_t)alloc+4);
FUN_0031f3a4(s,(uint8_t*)(uintptr_t)o[0],o[1]);
if(arg2!=0)((uint8_t*)(uintptr_t)o[0])[o[1]-1]=0;
}
