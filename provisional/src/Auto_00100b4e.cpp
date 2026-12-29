// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00100950(void*, uint32_t, uint32_t, void*);
extern "C" void Auto_00100b4e(uint8_t* arg0, uint32_t arg1, uint32_t arg2, void* arg3) __asm__("Auto_00100b4e");
extern "C" void Auto_00100b4e(uint8_t* arg0, uint32_t arg1, uint32_t arg2, void* arg3) {
uint8_t* base=(uint8_t*)arg0; uint32_t n=arg1; uint32_t size=arg2; void* cmpPtr=arg3; if(n==0||size==0) return; if(n>10) FUN_00100950((void*)base,n,size,cmpPtr); uint8_t* end=base+(n-1)*size; for(uint8_t* cur=base;cur<end;){ uint8_t* prev=cur; cur+=size; uint8_t* hole=prev; while(hole>=base && ((int32_t(*)(const void*,const void*))cmpPtr)(hole,cur)>0) hole-=size; uint8_t* ins=hole+size; if(ins!=cur){ for(uint32_t off=0;off<size;++off){ uint8_t key=cur[off]; for(uint8_t* p=cur;p>ins;p-=size) p[off]=(p-size)[off]; ins[off]=key; } } }
}
