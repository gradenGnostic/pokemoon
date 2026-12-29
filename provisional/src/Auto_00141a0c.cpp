// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00143f5c(uint8_t*);
extern "C" int32_t Auto_00141a0c(uint32_t* arg0, uint8_t* arg1, uint32_t arg2, uint8_t* arg3, uint8_t* arg4) __asm__("Auto_00141a0c");
extern "C" int32_t Auto_00141a0c(uint32_t* arg0, uint8_t* arg1, uint32_t arg2, uint8_t* arg3, uint8_t* arg4) {
uint32_t* count_ptr=(uint32_t*)arg0; uint8_t* buf=(uint8_t*)arg1; uint32_t maxn=arg2; uint8_t* stream=(uint8_t*)arg3; uint8_t* ctx=(uint8_t*)arg4; int32_t r7=*(int32_t*)(ctx+0x148); uint32_t r5=0; if(r7==0){ int32_t f=FUN_00143f5c(stream); uint32_t t=(uint32_t)f+7u; uint32_t sign=t>>31; t=t+(sign*7u); r5=(uint32_t)((int32_t)t>>3); if(buf!=0){ if(r5>maxn){ r7=(int32_t)0x80000001u; *(int32_t*)(ctx+0x148)=r7; } else { if(r5>=0x80000000u){ uint32_t ip=r5; do { ip-=1u; uint32_t* words=*(uint32_t**)(stream+4); uint32_t off=ip & ~3u; uint32_t shift=(ip & 3u)<<3; uint32_t word=words[off>>2]; *buf++=(uint8_t)(word>>shift); } while(ip!=0u); } else if(r5>0u){ uint32_t ip=r5; uint32_t r0c=0; uint32_t r2c=r5; uint32_t* words=*(uint32_t**)(stream+4); while(r2c>0u){ uint32_t idx=ip-r0c-1u; uint32_t off=idx & ~3u; uint32_t shift=(idx & 3u)<<3; uint32_t word=words[off>>2]; *buf++=(uint8_t)(word>>shift); r2c-=1u; r0c+=1u; } } } } } if(count_ptr!=0) *count_ptr=r5; return r7;
}
