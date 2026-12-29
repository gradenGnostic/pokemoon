// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* L_00260d5c;
extern void* L_00260d60;
extern void* L_00260d64;
extern void* L_00260d68;
extern void* L_00260d6c;
void FUN_001076a8(void*);
void FUN_00107730(void*);
void FUN_002619d0(void*);
void FUN_001713f0(void*);
void FUN_0025f404(void);
void FUN_svc_0x23(void*);
extern "C" void Auto_00260c70() __asm__("Auto_00260c70");
extern "C" void Auto_00260c70() {
void* r7=L_00260d5c;
FUN_001076a8(r7);
void* r8=L_00260d60;
if(*(uint8_t*)((uint8_t*)r8+2)==0){
  FUN_00107730(r7);
  return;
}
*(uint8_t*)((uint8_t*)r8+2)=0;
void* sb=(uint8_t*)r7+0xc;
for(int32_t r6=0;r6<16;r6++){
  uint32_t* r5=(uint32_t*)(sb + r6*12);
  void* r0=*(void**)r5;
  *((uint8_t*)r5+8)=0;
  *(uint32_t*)((uint8_t*)r5+4)=0;
  if(r0 != 0){
    FUN_svc_0x23(r0);
    *r5=0;
  }
}
*(uint32_t*)((uint8_t*)r8+4)=0;
void* r5=*(void**)((uint8_t*)r8+0x10);
void* r0=*(void**)r5;
if(r0 != 0){
  FUN_svc_0x23(r0);
  *(void**)r5=0;
}
void* local=*(void**)((uint8_t*)r8+0xc);
FUN_002619d0(&local);
void* r5b=L_00260d64;
r0=*(void**)r5b;
if(r0 != 0){
  FUN_svc_0x23(r0);
  *(void**)r5b=0;
}
r5b=L_00260d68;
r0=*(void**)r5b;
if(r0 != 0){
  FUN_svc_0x23(r0);
  *(void**)r5b=0;
}
void* r0c=L_00260d6c;
FUN_001713f0(r0c);
FUN_0025f404();
FUN_00107730(r7);
}
