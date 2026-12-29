// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t sub_242f0c(int32_t);
extern "C" void sub_240c90(void*);
extern "C" void sub_242b3c();
extern "C" void Auto_001f5c7c(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001f5c7c");
extern "C" void Auto_001f5c7c(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t buf[0x14]={0}; uint32_t code=sub_242f0c(arg1)&0x7fffu; if (code==0u || code>15u) { *(uint32_t*)(buf+0xc)=*(const uint32_t*)(uintptr_t)0x001F5CF8u; sub_240c90(buf); sub_242b3c(); return; } uint32_t table_base=*(const uint32_t*)(uintptr_t)0x001F5CFCu; void* fn=*(void**)(uintptr_t)(table_base+(code-1u)*4u); if (fn!=0) { ((void(*)(int32_t,uint32_t))fn)(arg1,arg2); }
}
