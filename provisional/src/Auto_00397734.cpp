// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003577c8(uint32_t,uint32_t,uint32_t,uint32_t);
uint32_t FUN_00356f2c(uint32_t,uint32_t);
void* FUN_00332158(uint32_t);
extern "C" void Auto_00397734(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00397734");
extern "C" void Auto_00397734(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t flag=*(uint8_t*)((uintptr_t)arg0+0x1c); uint32_t a0,a1,a2,a3; if(flag==0){a0=0;a1=0;a2=0;a3=0;}else{a0=flag;a1=arg1;a2=arg2;a3=arg3;} uint32_t r=FUN_003577c8(a0,a1,a2,a3); uint32_t fp=FUN_00356f2c(r,0); void* base=FUN_00332158(fp); uint8_t buf[8]={0,0,0,0,0,0,0,0}; for(uint32_t i=0;i<8;++i){int8_t c=*((int8_t*)base+i); if(c==0) break; buf[i]=(uint8_t)c;} uint32_t sb=*(uint32_t*)(void*)buf; uint32_t r7=*(uint32_t*)(void*)(buf+4); uint32_t** sl=(uint32_t**)(uintptr_t)0x003978a8; uint32_t* global=*sl; uint32_t count=*(uint32_t*)((uintptr_t)global+0x9c); void* found=0; for(uint32_t idx=0;idx<count;++idx){uint32_t* arr=*(uint32_t**)((uintptr_t)global+0x8c); uint32_t elemv=arr[idx]; if(elemv==0) continue; void* elem=(void*)(uintptr_t)elemv; void* this2=*(void**)elem; this2=*(void**)this2; void* vt=*(void**)this2; typedef uint32_t (*MatchFn)(void*,uint32_t,uint32_t,uint32_t); MatchFn match=(MatchFn)*(void**)((uintptr_t)vt+0xc); uint32_t ok=match(this2,0,sb,r7); if(ok!=0){found=this2; break;}} void* vt2=*(void**)found; uint32_t cst=*(uint32_t*)(uintptr_t)0x003978AC; typedef void* (*M2)(void*,void*,uint32_t,uint32_t,void*); M2 m2=(M2)*(void**)((uintptr_t)vt2+0x18); void* res=m2(found,(void*)((uintptr_t)arg0+0x14),cst,fp,found); *(void**)((uintptr_t)arg0+0x18)=res;
}
