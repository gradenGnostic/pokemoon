// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x002fec20(void*, void*, uint32_t);
extern "C" uint32_t Auto_0053d624(void* arg0, int32_t arg1, uint32_t arg2, uint8_t arg3) __asm__("Auto_0053d624");
extern "C" uint32_t Auto_0053d624(void* arg0, int32_t arg1, uint32_t arg2, uint8_t arg3) {
uint8_t* self=(uint8_t*)arg0;
uint8_t* sub=*(uint8_t**)(self+0x1c);
uint32_t one=1;
if(*(uint32_t*)(sub+0x34)==0){
 void* alloc=((void*(*)(void*,uint32_t,uint32_t))*(void**)(self+0x20))(*(void**)(self+0x28),one<<*(uint32_t*)(sub+0x24),one);
 *(void**)(sub+0x34)=alloc;
 if(!alloc) return 1;
}
if(*(uint32_t*)(sub+0x28)==0){
 *(uint32_t*)(sub+0x30)=0;
 uint32_t cap=one<<*(uint32_t*)(sub+0x24);
 *(uint32_t*)(sub+0x28)=cap;
 *(uint32_t*)(sub+0x2c)=0;
}
uint32_t cap=*(uint32_t*)(sub+0x28);
uint32_t remaining=(uint32_t)arg1-*(uint32_t*)(self+0x10);
if(cap<=remaining){
 fn_0x002fec20(*(void**)(sub+0x34),(void*)(*(uint32_t*)(self+0xc)-cap),cap);
 *(uint32_t*)(sub+0x30)=0;
 *(uint32_t*)(sub+0x2c)=cap;
 return 0;
}
uint32_t consumed=*(uint32_t*)(sub+0x30);
uint32_t dstbase=*(uint32_t*)(self+0xc);
uint32_t avail=cap-consumed;
uint32_t amount=avail>remaining?remaining:avail;
fn_0x002fec20((void*)(*(uint32_t*)(sub+0x34)+consumed),(void*)(dstbase-remaining),amount);
remaining-=amount;
if(remaining!=0){
 fn_0x002fec20(*(void**)(sub+0x34),(void*)(dstbase-remaining),remaining);
 *(uint32_t*)(sub+0x30)=remaining;
 *(uint32_t*)(sub+0x2c)=cap;
 return 0;
}
consumed+=amount;
if(consumed==cap) consumed=0;
*(uint32_t*)(sub+0x30)=consumed;
uint32_t committed=*(uint32_t*)(sub+0x2c);
if(committed<cap){ committed+=amount; *(uint32_t*)(sub+0x2c)=committed; }
return 0;
}
