// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t* PTR_005491bc;
void* f_00190d98(int32_t arg0);
void* f_00190d9c(uint32_t arg0);
void f_00100050(void* arg0, void* arg1, uint32_t arg2, int32_t arg3);
extern void* DAT_005491c0;
extern uint32_t DAT_005491c4;
extern uint32_t DAT_005491c8;
extern "C" void Auto_005490fc(void* arg0) __asm__("Auto_005490fc");
extern "C" void Auto_005490fc(void* arg0) {
uint8_t* self=(uint8_t*)arg0;
int32_t count=*PTR_005491bc;
if(count==-1){
  void* p=f_00190d98(-12);
  if(p!=0){
    uint8_t* hdr=(uint8_t*)p+8;
    uint8_t* base=hdr-8;
    ((uint32_t*)base)[0]=0x14;
    ((int32_t*)base)[1]=count;
    f_00100050(hdr,DAT_005491c0,0x14,count);
  }
}
uint32_t n=(uint32_t)(*PTR_005491bc);
uint8_t* arr=(uint8_t*)f_00190d9c(n*20);
*(uint8_t**)(self+8)=arr;
n=(uint32_t)(*PTR_005491bc);
for(uint32_t i=0;i<n;i++){
  uint8_t* e=arr+i*20;
  if(e==0) continue;
  *(uint32_t*)(e+0)=DAT_005491c4;
  *(uint32_t*)(e+4)=*(uint32_t*)(self+0x24);
  *(uint8_t*)(e+8)=*(uint8_t*)(self+0x28);
  *(uint32_t*)(e+0x0c)=*(uint32_t*)(self+0x2c);
  *(uint8_t*)(e+0x10)=*(uint8_t*)(self+0x30);
  *(uint32_t*)(e+0)=DAT_005491c8;
}
}
