// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002eddb8(void*);
extern "C" void Auto_002ec99c(void* arg0) __asm__("Auto_002ec99c");
extern "C" void Auto_002ec99c(void* arg0) {
uint32_t count=*(uint32_t*)*(void**)((uint8_t*)arg0+8);
if(count!=0){
uint32_t i=0;
do{
void* elem=((void**)*(void**)((uint8_t*)arg0+4))[i];
FUN_002eddb8(elem);
*((uint8_t*)elem+0x4b)=0;
++i;
count=*(uint32_t*)*(void**)((uint8_t*)arg0+8);
}while(count>i);
}
}
