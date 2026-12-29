// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002408b8(void*);
void* FUN_002388ec(void*);
void FUN_002409ac(void*,void*,uint32_t);
extern "C" uint32_t Auto_0019fb84(void* arg0, void* arg1) __asm__("Auto_0019fb84");
extern "C" uint32_t Auto_0019fb84(void* arg0, void* arg1) {
uint8_t* msg=(uint8_t*)arg0;
uint8_t* buf=(uint8_t*)arg1;
uint8_t* m=*(uint8_t**)(msg+8);
uint32_t off=*(uint32_t*)(msg+12);
uint32_t avail=*(uint32_t*)(m+0x10) - off;
uint32_t len=0;
if (avail < 2){
  *(uint32_t*)(msg+4)=1;
} else {
  uint8_t* base=*(uint8_t**)(m+12) + *(uint32_t*)(m+24) + off;
  len=*(uint16_t*)base;
  *(uint32_t*)(msg+12)=off+2;
  off=off+2;
}
{
  uint32_t avail2=*(uint32_t*)(m+0x10) - off;
  uint16_t slen=(uint16_t)len;
  if (avail2 < (uint32_t)slen){
    *(uint32_t*)(msg+4)=1;
    return 0;
  }
  FUN_002408b8((void*)buf);
  if (slen!=0){
    uint8_t* m2=(uint8_t*)FUN_002388ec((void*)msg);
    uint8_t* src=*(uint8_t**)(m2+24) + *(uint32_t*)(m2+12) + *(uint32_t*)(msg+12);
    FUN_002409ac((void*)buf,(void*)src,(uint32_t)slen);
    {
      uint8_t* m3=*(uint8_t**)(msg+8);
      uint32_t newoff=*(uint32_t*)(msg+12) + (uint32_t)slen;
      if (newoff <= *(uint32_t*)(m3+0x10)) *(uint32_t*)(msg+12)=newoff;
    }
  }
  return 1;
}
}
