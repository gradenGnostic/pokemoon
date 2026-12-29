// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002e3494(void*);
void FUN_002e76c0(void*);
void* FUN_0015e844(void*);
void FUN_0030181c(void*);
void* FUN_003c23f4(void*);
void FUN_00358090(void*);
extern "C" uint32_t Auto_002e2e44(void* arg0, int32_t arg1) __asm__("Auto_002e2e44");
extern "C" uint32_t Auto_002e2e44(void* arg0, int32_t arg1) {
uint8_t* s=(uint8_t*)arg0;
uint8_t* p=*(uint8_t**)(s+0x4c);
if(p!=0){
  if(FUN_002e3494(p)==0) return 0;
  FUN_002e76c0(*(void**)(s+0x4c));
  uint8_t* q=*(uint8_t**)(s+0x4c);
  if(q!=0){
    (*(void(**)(void*))(*(uint8_t**)q+0x18))(q);
    *(uintptr_t*)(s+0x4c)=0;
  }
}
uint32_t r=(*(uint32_t(**)(void*))(*(uint8_t**)s+0x24))(s);
if(r==0) return 0;
if(*(void**)(s+0x58)!=0){
  FUN_0030181c(FUN_0015e844(*(void**)(s+0x58)));
  *(uintptr_t*)(s+0x58)=0;
}
if(*(void**)(s+0x54)!=0){
  FUN_0030181c(FUN_003c23f4(*(void**)(s+0x54)));
  *(uintptr_t*)(s+0x54)=0;
}
if(*(void**)(s+0x50)!=0){
  uint8_t* t=*(uint8_t**)(s+0x50);
  (*(void(**)(void*))(*(uint8_t**)t+4))(t);
  *(uintptr_t*)(s+0x50)=0;
}
FUN_00358090(*(void**)(s+0x60));
FUN_00358090(*(void**)(s+0x5c));
if(*(void**)(s+0x44)!=0){
  FUN_0030181c(*(void**)(s+0x44));
  *(uintptr_t*)(s+0x44)=0;
}
if(*(void**)(s+0x40)!=0){
  uint8_t* t=*(uint8_t**)(s+0x40);
  (*(void(**)(void*))(*(uint8_t**)t+4))(t);
  *(uintptr_t*)(s+0x40)=0;
}
return 2;
}
