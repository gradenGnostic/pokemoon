// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c2034(void*,int32_t,void*);
extern "C" void Auto_002ba694(void* arg0, int32_t arg1, void* arg2) __asm__("Auto_002ba694");
extern "C" void Auto_002ba694(void* arg0, int32_t arg1, void* arg2) {
if (arg1==0 || arg1==2) FUN_002c2034(arg0,arg1,arg2);
void** head=(void**)((uint8_t*)arg2+0x130);
void* obj=*(void**)((uint8_t*)arg2+0x12c);
if (obj) {
 void* vtbl=*(void**)obj;
 void (*fn)(void*,void*)=(void(*)(void*,void*))*(void**)((uint8_t*)vtbl+0x20);
 fn(obj,arg0);
}
void* cur=*head;
if (cur==arg0) {
 *head=*(void**)((uint8_t*)arg0+0x1ac);
} else {
 while (cur) {
  void* nxt=*(void**)((uint8_t*)cur+0x1ac);
  if (nxt==arg0) {
   *(void**)((uint8_t*)cur+0x1ac)=*(void**)((uint8_t*)arg0+0x1ac);
   break;
  }
  if (nxt==0) break;
  cur=nxt;
 }
}
}
