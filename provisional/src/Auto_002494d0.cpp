// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002494d0(uint32_t* arg0, uint32_t arg1) __asm__("Auto_002494d0");
extern "C" void Auto_002494d0(uint32_t* arg0, uint32_t arg1) {
while(1){
  uint32_t* cur=(uint32_t*)arg0[0];
  uint8_t* sentinel=(uint8_t*)cur+8;
  uint32_t* cand=(uint32_t*)cur[3];
  if(cand==(uint32_t*)sentinel) break;
  int advanced=0;
  while(cand!=(uint32_t*)sentinel){
    if(*((uint8_t*)cand+12)==4){
      uint8_t bit=*((uint8_t*)cand+14);
      if(arg1 & (1u<<bit)){
        arg0[0]=cand[2];
        advanced=1;
        break;
      }
    }
    cand=(uint32_t*)cand[1];
  }
  if(advanced) continue;
  break;
}
}
