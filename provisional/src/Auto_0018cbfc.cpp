// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0018cc70;
extern void* DAT_0018cc74;
extern void* DAT_0018cc78;
extern void* DAT_0018cc7c;
extern uint32_t DAT_0018cc80;
uint32_t FUN_00543010(uint32_t);
void FUN_00190d74(void*);
void* FUN_00235e58(void*);
extern "C" void Auto_0018cbfc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0018cbfc");
extern "C" void Auto_0018cbfc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
arg0[0]=DAT_0018cc70; uint8_t flag=*(uint8_t*)DAT_0018cc78; if(flag!=0){uint32_t t=FUN_00543010(*(uint32_t*)DAT_0018cc7c); if(t!=0){uint32_t*arr=*(uint32_t**)((uint8_t*)DAT_0018cc74+8); arr[t]=0;}else{*(uint32_t*)((uint8_t*)DAT_0018cc74+0xc)=0;}}else{*(uint32_t*)((uint8_t*)DAT_0018cc74+0xc)=0;} *(uint32_t*)((uint8_t*)arg0+0x80)=DAT_0018cc80; void*p=*(void**)((uint8_t*)arg0+0xa4); FUN_00190d74(p); p=*(void**)((uint8_t*)arg0+0x88); FUN_00190d74(p); FUN_00235e58(arg0);
}
