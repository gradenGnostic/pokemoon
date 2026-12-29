// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001b24dc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001b24dc");
extern "C" void Auto_001b24dc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
*(void**)((uint8_t*)arg0+0x18)=arg1;void* obj4=*(void**)((uint8_t*)arg0+4);if(arg1){uint32_t* p=(uint32_t*)((uint8_t*)arg1+4);uint32_t old=*p;*p=old+1;}void* p14=(void*)*(uint32_t*)((uint8_t*)arg1+0x14);void* res=((void*(*)(void*,void*))(uintptr_t)(*(uint32_t**)obj4)[6])(obj4,p14);if(res){*(void**)((uint8_t*)arg0+4)=res;*(uint32_t*)((uint8_t*)arg0+0x1c)=0;*(uint32_t*)((uint8_t*)arg0+0x20)=(uint32_t)-1;}else{void* cur=*(void**)((uint8_t*)arg0+0x18);if(cur){uint32_t local;((void(*)(void*,void*))(uintptr_t)(*(uint32_t**)cur)[4])(&local,cur);*(uint32_t*)((uint8_t*)arg0+0x1c)=local;cur=*(void**)((uint8_t*)arg0+0x18);((void(*)(void*,void*))(uintptr_t)(*(uint32_t**)cur)[5])(&local,cur);*(uint32_t*)((uint8_t*)arg0+0x20)=local;}else{*(uint32_t*)((uint8_t*)arg0+0x1c)=0;*(uint32_t*)((uint8_t*)arg0+0x20)=(uint32_t)-1;}}
}
