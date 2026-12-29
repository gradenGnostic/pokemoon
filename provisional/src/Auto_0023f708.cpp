// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60(void);
void FUN_00550938(void*);
void FUN_005509e8(void*);
void* FUN_0047b710(void*);
uint32_t FUN_00480d28(void*);
uint32_t FUN_00480dbc(void*);
void FUN_001b2580(void*,uint32_t);
void FUN_001824ac(void*,void*,uint32_t,uint32_t);
extern uint8_t* DAT_0023f808;
extern void* DAT_0023f80c;
extern "C" void Auto_0023f708() __asm__("Auto_0023f708");
extern "C" void Auto_0023f708() {
uint8_t* ctx=(uint8_t*)FUN_00245a60();
uint8_t* s=ctx+0x50;
(*(void(**)(void*))(*(uint8_t**)s+8))(s);
uint8_t st[68];
FUN_00550938(st);
for(;;){
  if(*(uint32_t*)(st+0x10)==0){
    FUN_005509e8(st);
    (*(void(**)(void*))(*(uint8_t**)s+0x0c))(s);
    return;
  }
  FUN_0047b710(st);
  if(FUN_00480d28(st)==0){
    FUN_0047b710(st);
    if(FUN_00480dbc(st)==0){
      uint8_t* p;
      if(*(uint32_t*)(st+0x10)==0){
        FUN_001824ac(DAT_0023f80c,DAT_0023f808,0xA0000007u,0);
        p=0;
      }else{
        p=*(uint8_t**)(st+0x0c);
      }
      uint8_t* obj=*(uint8_t**)(p+0x124);
      if(obj!=0){
        (*(void(**)(void*,uint32_t,uint32_t))(*(uint8_t**)obj+0x88))(obj,5,1);
      }
    }
  }
  FUN_001b2580(st,0);
}
}
