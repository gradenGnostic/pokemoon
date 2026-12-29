// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c2ea4(uint32_t* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_002c2ea4");
extern "C" void Auto_002c2ea4(uint32_t* arg0, uint32_t arg1, int32_t arg2) {
uint8_t* head=(uint8_t*)arg0;uint32_t start=arg1;uint32_t end=arg1+(uint32_t)arg2;uint8_t* prev=head;uint32_t cur=*(uint32_t*)head;while(cur!=0u){uint32_t nxt=*(uint32_t*)(uintptr_t)cur;if(start<=cur&&cur<end){*(uint32_t*)prev=nxt;}else{prev=(uint8_t*)(uintptr_t)cur;}cur=nxt;}
}
