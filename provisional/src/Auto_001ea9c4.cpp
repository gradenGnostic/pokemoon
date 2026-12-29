// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_dbg_001ea9c4;
extern uint32_t* g_ptr_001ea9c4;
extern void* g_obj_001ea9c4;
extern uint32_t* g_ldm_001ea9c4;
extern uint32_t g_ip_001ea9c4;
extern uint8_t g_const_001ea9c4;
extern void* g_global0_001ea9c4;
extern void* g_global1_001ea9c4;
uint32_t FUN_00588d30(uint8_t*);
uint32_t FUN_00543010(uint32_t);
void* FUN_00190a78(void*,uint32_t,uint32_t);
void FUN_001824ac(void*,uint32_t,uint32_t,uint32_t);
void FUN_001b9e24(uint8_t*,void*);
void FUN_00230010(uint8_t*,uint32_t);
extern "C" void Auto_001ea9c4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001ea9c4");
extern "C" void Auto_001ea9c4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* r5=arg0+0x6c;
uint32_t c=FUN_00588d30(r5);
bool take54=false;
if(c!=0){
 uint8_t* r0=*(uint8_t**)(r5+4);
 if(*(uint16_t*)(r0+0x14)==1) take54=true;
}
if(!take54){
 uint32_t r2=0;
 if(g_dbg_001ea9c4!=0){
  uint32_t p=*g_ptr_001ea9c4;
  p=FUN_00543010(p);
  r2=p;
 }
 void* r0=FUN_00190a78(g_obj_001ea9c4,4,r2);
 uint16_t h=*(uint16_t*)(*(uint8_t**)((uint8_t*)r0+0x40)+0x14);
 if(h==0x40) take54=true;
 else{
  r5=arg0+0x6c;
  c=FUN_00588d30(r5);
  uint32_t low=0;
  if(c!=0){
   uint8_t* p2=*(uint8_t**)(r5+4);
   uint32_t v=*(uint32_t*)(p2+0x58);
   v=(v<<10)>>10;
   low=v;
  }
  if(low==0){
   FUN_001824ac(g_global0_001ea9c4,0xd3,(uint32_t)(uintptr_t)g_global1_001ea9c4,0);
   FUN_00230010(arg0,0x64);
   return;
  }else{
   FUN_00230010(arg0,0x64);
   return;
  }
 }
}
if(take54){
 uintptr_t args[4];
 args[0]=(uintptr_t)g_ip_001ea9c4;
 args[1]=((uintptr_t*)g_ldm_001ea9c4)[0];
 args[2]=((uintptr_t*)g_ldm_001ea9c4)[1];
 args[3]=(uintptr_t)&g_const_001ea9c4;
 FUN_001b9e24(arg0,(void*)args);
}
}
