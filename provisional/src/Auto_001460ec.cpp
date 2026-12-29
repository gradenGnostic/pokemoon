// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001460ec(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5) __asm__("Auto_001460ec");
extern "C" uint32_t Auto_001460ec(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5) {
if (arg0==0) return *(const uint32_t*)(uintptr_t)0x00146134; uint32_t ip=*(uint32_t*)((uint8_t*)arg0+0x18); if (ip==0) return *(const uint32_t*)(uintptr_t)0x00146138; ip=*(uint32_t*)((uint8_t*)ip+0x54); if (ip==0) return *(const uint32_t*)(uintptr_t)0x0014613C; return ((uint32_t(*)(int32_t,int32_t,int32_t,int32_t,int32_t,int32_t))ip)(arg0,arg1,arg2,arg3,arg4,arg5);
}
