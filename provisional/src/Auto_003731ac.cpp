// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003731ac(void* arg0, void* arg1, void* arg2) __asm__("Auto_003731ac");
extern "C" void Auto_003731ac(void* arg0, void* arg1, void* arg2) {
uint8_t* h=(uint8_t*)arg0;
uint8_t* base=(uint8_t*)arg1;
void* cmp=arg2;
if (*(int32_t*)(h+8)<=1) return;
uint8_t* cur=*(uint8_t**)(*(uint8_t**)(h+4)+4);
while (cur!=h) {
  uint8_t* prev=*(uint8_t**)cur;
  uint8_t* nxt=*(uint8_t**)(cur+4);
  int32_t c=((int32_t(*)(void*,void*))cmp)((void*)(uintptr_t)(prev-base), (void*)(uintptr_t)(cur-base));
  if (c>0) {
    uint8_t* pos=*(uint8_t**)prev;
    while (pos!=h) {
      int32_t c2=((int32_t(*)(void*,void*))cmp)((void*)(uintptr_t)(pos-base), (void*)(uintptr_t)(cur-base));
      if (c2<=0) break;
      pos=*(uint8_t**)pos;
    }
    uint8_t* cp=*(uint8_t**)cur;
    uint8_t* cn=*(uint8_t**)(cur+4);
    if (cp) *(uint8_t**)(cp+4)=cn;
    if (cn) *(uint8_t**)cn=cp;
    *(uint8_t**)cur=0;
    *(uint8_t**)(cur+4)=0;
    uint8_t* old=*(uint8_t**)(pos+4);
    *(uint8_t**)(pos+4)=cur;
    *(uint8_t**)(cur+4)=old;
    *(uint8_t**)cur=pos;
    if (old) *(uint8_t**)old=cur;
  }
  cur=nxt;
}
}
