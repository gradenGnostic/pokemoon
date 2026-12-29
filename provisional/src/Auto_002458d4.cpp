// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_002458d4(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_002458d4");
extern "C" uint32_t* Auto_002458d4(uint32_t* arg0, uint32_t* arg1) {
uint32_t* obj=(uint32_t*)arg1;
uint32_t* ref=(uint32_t*)((uint8_t*)obj+4);
*ref+=1;
uint32_t* old=(uint32_t*)arg0[2];
if(old){
  uint32_t* oldref=(uint32_t*)((uint8_t*)old+4);
  *oldref-=1;
  if(*oldref==0){
    uint8_t* flag=(uint8_t*)old+8;
    if(*flag==0){
      *flag=1;
      uint32_t vtbl=*old;
      ((void(*)(void*))*((uint32_t*)vtbl+1))(old);
    }
  }
}
arg0[2]=(uint32_t)obj;
arg0[0]=obj[3]+obj[6];
arg0[1]=obj[4];
return arg0;
}
