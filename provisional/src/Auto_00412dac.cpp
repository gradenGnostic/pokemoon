// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_0049bda0(uint8_t* arg0, uint32_t arg1);
uint32_t f_00497524(uint8_t* arg0, uint8_t* arg1);
uint8_t* f_0049780c(void* arg0, uint32_t arg1);
void f_0035fd30(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t* arg4);
extern "C" uint32_t Auto_00412dac(void* arg0, void* arg1, uint32_t arg2, void* arg3) __asm__("Auto_00412dac");
extern "C" uint32_t Auto_00412dac(void* arg0, void* arg1, uint32_t arg2, void* arg3) {
uint8_t* self=(uint8_t*)arg0;
uint8_t* p2=(uint8_t*)arg1;
uint8_t* res=0;
if(f_0049bda0(self+0x18,0)!=0) return 1;
if(p2==0){
  uint8_t* tmp=*(uint8_t**)(self+4);
  res=f_0049780c(&tmp,1);
}else{
  if(*(uint32_t*)(self+8)==0){
    uint8_t* tmp=*(uint8_t**)(self+4);
    res=f_0049780c(&tmp,1);
  }else if(*(uint32_t*)(self+4)==0){
    res=0;
  }else{
    if(f_00497524(p2,self+4)==0) return 0;
    uint8_t* tmp=*(uint8_t**)(self+4);
    res=f_0049780c(&tmp,1);
  }
}
if(res==0) return 0;
f_0035fd30(self+0x18,0,(uint32_t)(uintptr_t)arg2,(uint32_t)(uintptr_t)arg3,res);
return f_0049bda0(self+0x18,0);
}
