// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00287ec0(void* arg0, void* arg1);
void FUN_002a5b6c(void* arg0);
extern uint32_t DAT_002a19cc;
extern uint32_t DAT_002a19d0;
extern "C" void* Auto_002a1900(void* arg0) __asm__("Auto_002a1900");
extern "C" void* Auto_002a1900(void* arg0) {
uint8_t* self=(uint8_t*)arg0; uint8_t* head=self+20; *(uint32_t*)self=DAT_002a19cc; uint8_t* node=*(uint8_t**)(self+20); while(node!=head){ uint8_t* cur=node; node=*(uint8_t**)node; FUN_00287ec0(self+16,cur); if((cur[64]&8)==0){ int deleted=0; if((uintptr_t)cur!=4){ uint8_t* obj=cur-4; uint8_t* p=((uint8_t*(*)(uint8_t*))(*(void***)obj)[2])(obj); while(p!=(uint8_t*)(uintptr_t)DAT_002a19d0){ p=*(uint8_t**)p; if(p==0) break; } if(p==(uint8_t*)(uintptr_t)DAT_002a19d0){ uint8_t* target=obj; if(target!=0) target=*(uint8_t**)(target+0xAC); if(target!=0){ ((void(*)(uint8_t*))(*(void***)target)[1])(target); FUN_002a5b6c(target); deleted=1; } } } if(!deleted){ if((uintptr_t)cur!=4){ uint8_t* obj2=cur-4; ((void(*)(uint8_t*))(*(void***)obj2)[0])(obj2); FUN_002a5b6c(obj2); } } } } return arg0;
}
