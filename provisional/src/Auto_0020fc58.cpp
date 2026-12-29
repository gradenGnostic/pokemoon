// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00242f0c(int32_t);
void* FUN_00240c90(void*);
void FUN_00242b3c();
extern "C" void Auto_0020fc58(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0020fc58");
extern "C" void Auto_0020fc58(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t t=FUN_00242f0c(arg1); t=(t<<17)>>17; if(t==0||t>8){ uint32_t stk[5]; stk[3]=*(uint32_t*)(uintptr_t)0x0020FCD4; FUN_00240c90(stk); FUN_00242b3c(); return; } uint32_t base=*(uint32_t*)(uintptr_t)0x0020FCD8; void (**table)(int32_t,uint32_t)=(void(**)(int32_t,uint32_t))(uintptr_t)base; void (*fn)(int32_t,uint32_t)=table[t-1]; if(fn) fn(arg1,arg2);
}
