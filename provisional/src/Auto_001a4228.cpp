// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245A60(int32_t);
int32_t FUN_001EBCF0(int32_t, void*);
extern "C" void Auto_001a4228(int32_t arg0, int32_t arg1, int32_t arg2) __asm__("Auto_001a4228");
extern "C" void Auto_001a4228(int32_t arg0, int32_t arg1, int32_t arg2) {
uint8_t* r4 = reinterpret_cast<uint8_t*>(arg0);
void* obj = FUN_00245A60(arg0);
void* tmp = obj ? *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(obj)+0x0c) : 0;
uint8_t* r8 = reinterpret_cast<uint8_t*>(tmp) + 0x50;
void (**vt8)(void*) = *reinterpret_cast<void(***)(void*)>(r8);
vt8[2](r8);
if(arg2!=0){
 uint8_t* head = *reinterpret_cast<uint8_t**>(r4+0x104);
 uint8_t* cur = *reinterpret_cast<uint8_t**>(head);
 while(cur!=head){
  uint8_t* h = *reinterpret_cast<uint8_t**>(r4+0x104);
  uint8_t* next;
  if(cur!=h){
   uint8_t* prev = *reinterpret_cast<uint8_t**>(cur+4);
   next = *reinterpret_cast<uint8_t**>(cur);
   *reinterpret_cast<uint8_t**>(prev)=next;
   *reinterpret_cast<uint8_t**>(next+4)=prev;
   uint32_t cnt = *reinterpret_cast<uint32_t*>(r4+0x108);
   *reinterpret_cast<uint32_t*>(r4+0x108)=cnt-1;
   void (**vtn)(void*) = *reinterpret_cast<void(***)(void*)>(cur+8);
   vtn[0](cur+8);
   *reinterpret_cast<uint8_t**>(cur)=*reinterpret_cast<uint8_t**>(r4+0xf8);
   *reinterpret_cast<uint8_t**>(r4+0xf8)=cur;
  }else{
   next=h;
  }
  cur=next;
  if(cur==head) break;
 }
 int32_t res = FUN_001EBCF0(arg1, r4+0xf0);
 if(res!=0) *reinterpret_cast<uint8_t*>(r4+0x85)=4;
 else *reinterpret_cast<uint8_t*>(r4+0x85)=5;
}else{
 *reinterpret_cast<uint8_t*>(r4+0x85)=5;
}
vt8[3](r8);
}
