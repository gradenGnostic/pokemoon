// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001a2b40;
extern uint32_t DAT_001a2b44_0;
extern uint32_t DAT_001a2b44_1;
extern uint32_t DAT_001a2b48;
extern uint8_t* DAT_001a2b4c;
extern uint32_t* DAT_001a2b50;
extern uint32_t DAT_001a2b54;
extern uint32_t DAT_001a2b58_0;
extern uint32_t DAT_001a2b58_1;
extern uint32_t DAT_001a2b5c;
uint32_t FUN_00543010(uint32_t arg0);
uint8_t* FUN_00190a78(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void FUN_001b9e24(uint8_t* arg0, void* arg1);
void FUN_0017c760(uint8_t* arg0);
extern "C" void Auto_001a2a88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001a2a88");
extern "C" void Auto_001a2a88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self=(uint8_t*)(uintptr_t)arg0;
uint32_t buf[4];
if(self[0x84]!=0){
 buf[0]=DAT_001a2b40;
 buf[1]=DAT_001a2b44_0;
 buf[2]=DAT_001a2b44_1;
 buf[3]=DAT_001a2b48;
 self[0x84]=0;
 FUN_001b9e24(self,(void*)buf);
}else{
 uint32_t v=0;
 if(*DAT_001a2b4c!=0){
  v=FUN_00543010(*DAT_001a2b50);
 }
 {
  uint8_t* r=FUN_00190a78(DAT_001a2b54,4,v);
  uint8_t* p=*(uint8_t**)(r+0x18);
  p[0x78]=0;
 }
 buf[0]=DAT_001a2b40;
 buf[1]=DAT_001a2b58_0;
 buf[2]=DAT_001a2b58_1;
 buf[3]=DAT_001a2b5c;
 FUN_001b9e24(self,(void*)buf);
}
FUN_0017c760(self+0x90);
}
