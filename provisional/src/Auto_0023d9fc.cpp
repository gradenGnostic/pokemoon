// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t PTR_0023dad0;
extern uint32_t PTR_0023dad4;
extern uint32_t PTR_0023dad8;
void FUN_0023d144(void*);
void FUN_0023342c(void*);
void* FUN_00245a60(void*);
void FUN_00247704(void*,void*);
void* FUN_0058b42c(void*);
void FUN_00233580(void*);
void FUN_00235e58(void*);
void FUN_001d1b30(void);
extern "C" void Auto_0023d9fc(void* arg0) __asm__("Auto_0023d9fc");
extern "C" void Auto_0023d9fc(void* arg0) {
uint8_t* s=(uint8_t*)arg0;
*(uint32_t*)s=PTR_0023dad0;
FUN_0023d144(s);
if(*(uint32_t*)(s+0xbb0)!=0){
  FUN_0023342c(s+0xbac);
}
if(*(uint32_t*)(s+0xbf8)!=0){
  void* a=FUN_00245a60(*(void**)(s+0xbf8));
  FUN_00247704(a,*(void**)(s+0xbf8));
  uint8_t* obj=*(uint8_t**)(s+0xbf8);
  uint32_t c=*(uint32_t*)(obj+4);
  c=c-1;
  *(uint32_t*)(obj+4)=c;
  if(c==0){
    if(*(uint8_t*)(obj+8)==0){
      *(uint8_t*)(obj+8)=1;
      (*(void(**)(void*))(*(uint8_t**)obj+4))(obj);
    }
  }
  *(uint32_t*)(s+0xbf8)=0;
}
uint8_t* p=(uint8_t*)FUN_0058b42c(s+0xbbc);
p=p-0x10;
FUN_00233580(p);
*(uint32_t*)(p-0xb18)=PTR_0023dad8;
p=p-0xb18;
*(uint32_t*)(p-0x94)=PTR_0023dad4;
p=p-0x94;
FUN_00235e58(p);
FUN_001d1b30();
}
