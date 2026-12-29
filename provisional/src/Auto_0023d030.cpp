// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_0023d130;
extern uint32_t* DAT_0023d134;
extern uint8_t* DAT_0023d138;
extern uint8_t* DAT_0023d13c;
extern uint32_t DAT_0023d140;
uint32_t FUN_00543010(uint32_t);
void* FUN_00190a78(void*,uint32_t,uint32_t);
uint32_t FUN_0023e574(void);
uint32_t FUN_00214500(void*);
void FUN_0023edb0(uint32_t);
void* FUN_0023345c(void*,void*);
uint32_t FUN_00588cac(void*);
void* FUN_0047b918(void*);
void FUN_00233580(void*);
extern "C" void Auto_0023d030(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0023d030");
extern "C" void Auto_0023d030(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* s=(uint8_t*)arg0;
*(uint8_t*)(s+0xbdc)=1;
uint32_t tmp=0;
if(*DAT_0023d130!=0){
  tmp=FUN_00543010(*DAT_0023d134);
}
void* obj=FUN_00190a78(DAT_0023d138,0,tmp);
*(uint8_t*)((uint8_t*)obj+0x54)=1;
if(FUN_0023e574()==0) return;
if(*DAT_0023d130!=0){
  tmp=FUN_00543010(*DAT_0023d134);
}else{
  tmp=0;
}
void* obj2=FUN_00190a78(DAT_0023d138,4,tmp);
uint32_t v=FUN_00214500(obj2);
if(v==0 || v==2){
  FUN_0023e574();
  FUN_0023edb0(0);
  return;
}
if(v==1){
  uint8_t st[16];
  *(uint32_t*)(st+4)=*(uint32_t*)(DAT_0023d13c+4);
  void* o=FUN_0023345c(st+8,st+4);
  *(uint32_t*)o=DAT_0023d140;
  uint32_t r=FUN_00588cac(st+8);
  void* p=0;
  if(r!=0) p=*(void**)(st+12);
  void* r2=FUN_0047b918(p);
  if(r2!=0){
    FUN_0023e574();
    FUN_0023edb0(0);
  }
  FUN_00233580(st+8);
}
return;
}
