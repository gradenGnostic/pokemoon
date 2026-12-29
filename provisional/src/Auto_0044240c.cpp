// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_0x4A7D6C(void*,uint32_t,void*);
extern "C" bool Auto_0044240c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN8Savedata6MyItem3AddEttb");
extern "C" bool Auto_0044240c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t tmp=0; void* slot=sub_0x4A7D6C(arg0,arg1,&tmp); if(!slot) return false; uint32_t* entry=(uint32_t*)slot; uint32_t e=*entry; if((e&0x3FFu)==arg1){ uint32_t old=(e>>10)&0x3FFu; if(old>=999) return false; uint32_t sum=old+arg2; if(sum>=1000) sum=999; *entry=(e&~0x000FFC00u)|(sum<<10); return true; } uint32_t ne=(e&~0x3FFu)|(arg1&0x3FFu); if(arg2>=1000){ ne=(ne&~0x000FFC00u)|(999u<<10); }else{ ne=(ne&~0x000FFC00u)|((arg2&0x3FFu)<<10); } if(arg3!=0) ne|=0x40000000u; *entry=ne; return true;
}
