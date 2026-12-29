// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_dbg_001cf5c8;
extern uint32_t* g_ptr_001cf5c8;
extern void* g_obj_001cf5c8;
extern uint8_t* g_tbl_001cf5c8;
extern uint32_t g_val_001cf5c8;
extern uint32_t g_aux_001cf5c8;
uint32_t FUN_00588d30(uint8_t*);
uint32_t FUN_00543010(uint32_t);
void* FUN_00190a78(void*,uint32_t,uint32_t);
void FUN_0022ffec(uint8_t*);
void FUN_001b9e24(uint8_t*,void*);
extern "C" void Auto_001cf5c8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001cf5c8");
extern "C" void Auto_001cf5c8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if(arg0[0x240]==0) return;
uint32_t c=FUN_00588d30(arg0+0x6c);
uint8_t* r6=arg0+0x6c;
bool go=false;
if(c!=0){
 c=FUN_00588d30(r6);
 if(c!=0){
  uint8_t* r0=*(uint8_t**)(r6+4);
  uint16_t r1=*(uint16_t*)(r0+0x30);
  if((1u&~r1)!=0) go=true;
 }
}
if(!go){
 uint32_t r2=0;
 if(g_dbg_001cf5c8!=0){
  uint32_t r0=*g_ptr_001cf5c8;
  r0=FUN_00543010(r0);
  r2=r0;
 }
 void* r0=FUN_00190a78(g_obj_001cf5c8,4,r2);
 uint8_t* p=*(uint8_t**)((uint8_t*)r0+0x1c);
 uint16_t v=*(uint16_t*)(p+0x14);
 if(v==0x10||v==0x20) go=true;
 else if(arg0[0x68]!=0) go=true;
}
if(!go) return;
FUN_0022ffec(arg0);
uint8_t* r7=(uint8_t*)g_tbl_001cf5c8;
r7+=0xE0;
uintptr_t args[4];
args[0]=(uintptr_t)g_val_001cf5c8;
args[1]=*(uint32_t*)r7;
args[2]=*(uint32_t*)(r7+4);
args[3]=(uintptr_t)&g_aux_001cf5c8;
FUN_001b9e24(arg0,(void*)args);
}
